/*
 * XREFs of ?get_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x180130524
 * Callers:
 *     ?GetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180103A10 (-GetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAA_NXZ @ 0x1801069B0 (-GetValue@ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAA_NXZ.c)
 *     ?OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x18012F890 (-OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

bool SystemSettings::Personalization::ColorSingleton::get_SystemUsesLightMode(void)
{
  char v0; // bl
  char v2; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int16 v3; // [rsp+31h] [rbp+9h]
  unsigned __int8 v4; // [rsp+33h] [rbp+Bh]

  v0 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)qword_180341318 + 72LL))(qword_180341318, 8LL, &v2) >= 0 )
    return ((unsigned int)(v4 | ((HIBYTE(v3) | ((unsigned __int8)v3 << 8)) << 8)) >> 16)
         + 5 * ((unsigned __int16)(v4 | (unsigned __int16)(_byteswap_ushort(v3) << 8)) >> 8)
         + 2 * v4 > 0x400;
  return v0;
}
