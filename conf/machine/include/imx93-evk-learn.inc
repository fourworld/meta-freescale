require conf/machine/include/imx93-evk.inc

MACHINE_FEATURES:remove = "bluetooth nxpiw612-sdio nxpwifi-all-sdio"
MACHINE_FIRMWARE:remove = "ethos-u-firmware"

UBOOT_CONFIG_BASENAME = "imx93_11x11_evk_learn"
UBOOT_CONFIG = "sd_2g"
UBOOT_CONFIG[sd_1g] = "${UBOOT_CONFIG_BASENAME}_1g_defconfig,sdcard"
UBOOT_CONFIG[sd_2g] = "${UBOOT_CONFIG_BASENAME}_2g_defconfig,sdcard"

IMXBOOT_TARGETS = \
    "${@bb.utils.contains('UBOOT_CONFIG', 'sd_1g', '${IMXBOOT_TARGETS_SD}', \
        bb.utils.contains('UBOOT_CONFIG', 'sd_2g', '${IMXBOOT_TARGETS_SD}', \
            'INVALID', d), d)}"
