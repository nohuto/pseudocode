/*
 * XREFs of __tailMerge_onesettingsclient_dll @ 0x18014D133
 * Callers:
 *     __imp_load_OneSettingsStartDownloadSession @ 0x18014D127 (__imp_load_OneSettingsStartDownloadSession.c)
 *     __imp_load_OneSettingsEndDownloadSession @ 0x18014D1B2 (__imp_load_OneSettingsEndDownloadSession.c)
 *     __imp_load_OneSettingsFreeDownloadResponse @ 0x18014D1C4 (__imp_load_OneSettingsFreeDownloadResponse.c)
 *     __imp_load_OneSettingsDownloadEndpoint @ 0x18014D1D6 (__imp_load_OneSettingsDownloadEndpoint.c)
 *     __imp_load_OneSettingsSetConfigWideStringProperty @ 0x18014D1E8 (__imp_load_OneSettingsSetConfigWideStringProperty.c)
 *     __imp_load_OneSettingsSetConfigHandleProperty @ 0x18014D1FA (__imp_load_OneSettingsSetConfigHandleProperty.c)
 *     __imp_load_OneSettingsSetConfigDwordProperty @ 0x18014D20C (__imp_load_OneSettingsSetConfigDwordProperty.c)
 *     __imp_load_OneSettingsSetConfigBoolProperty @ 0x18014D21E (__imp_load_OneSettingsSetConfigBoolProperty.c)
 *     __imp_load_OneSettingsFreeDownloadConfig @ 0x18014D230 (__imp_load_OneSettingsFreeDownloadConfig.c)
 *     __imp_load_OneSettingsCreateDownloadConfig @ 0x18014D242 (__imp_load_OneSettingsCreateDownloadConfig.c)
 *     __imp_load_OneSettingsGetResponseDwordProperty @ 0x18014D254 (__imp_load_OneSettingsGetResponseDwordProperty.c)
 *     __imp_load_OneSettingsGetResponseWideStringProperty @ 0x18014D266 (__imp_load_OneSettingsGetResponseWideStringProperty.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180137610 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_onesettingsclient_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_OneSettingsClient_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
