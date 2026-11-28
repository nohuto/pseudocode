/*
 * XREFs of _anonymous_namespace_::GetDeviceRegistryProperty @ 0x18001FDB8
 * Callers:
 *     _anonymous_namespace_::ListCompatibleBrailleDisplays @ 0x18001FED4 (_anonymous_namespace_--ListCompatibleBrailleDisplays.c)
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x18002EC28 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180044C04 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 */

char **__fastcall anonymous_namespace_::GetDeviceRegistryProperty(char **a1, HDEVINFO *a2, _OWORD *a3)
{
  __int128 v5; // xmm1
  __int64 v6; // r8
  signed int LastError; // eax
  unsigned __int64 v8; // r9
  BYTE *v9; // rdx
  int PropertyBuffer; // [rsp+20h] [rbp-878h]
  struct _SP_DEVINFO_DATA DeviceInfoData; // [rsp+48h] [rbp-850h] BYREF
  BYTE Src[2048]; // [rsp+70h] [rbp-828h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+898h] [rbp+0h]

  v5 = a3[1];
  *(_OWORD *)&DeviceInfoData.cbSize = *a3;
  *(_OWORD *)&DeviceInfoData.ClassGuid.Data4[4] = v5;
  memset_0(Src, 0, sizeof(Src));
  if ( SetupDiGetDeviceRegistryPropertyW(*a2, &DeviceInfoData, 1u, 0LL, Src, 0x800u, 0LL) )
  {
    v9 = Src;
  }
  else
  {
    LastError = GetLastError();
    if ( (LastError & 0xE0000000) == 0xE0000000 )
    {
      v8 = (unsigned __int16)LastError | 0x800F0000;
    }
    else
    {
      v8 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v8 = (unsigned int)LastError;
    }
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0xC8,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)v8,
      PropertyBuffer);
    v9 = (BYTE *)&pszDefault;
  }
  a1[2] = 0LL;
  a1[3] = (char *)7;
  *(_WORD *)a1 = 0;
  std::wstring::assign(a1, v9, v6);
  return a1;
}
