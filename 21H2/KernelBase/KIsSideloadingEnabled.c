/*
 * XREFs of KIsSideloadingEnabled @ 0x1800887B0
 * Callers:
 *     IsSideloadingEnabled @ 0x180088760 (IsSideloadingEnabled.c)
 * Callees:
 *     AppModelFreeUnicodeString @ 0x18000B150 (AppModelFreeUnicodeString.c)
 *     KGetUnlockSetting @ 0x18000B190 (KGetUnlockSetting.c)
 *     KGetAppModelStateSeparatedRegKeyPath @ 0x180023758 (KGetAppModelStateSeparatedRegKeyPath.c)
 */

__int64 __fastcall KIsSideloadingEnabled(_BYTE *a1)
{
  int v2; // ebx
  _UNICODE_STRING v4; // [rsp+20h] [rbp-30h] BYREF
  _UNICODE_STRING v5; // [rsp+30h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  int v7; // [rsp+60h] [rbp+10h] BYREF

  *a1 = 0;
  *(_DWORD *)&v5.Length = 7733364;
  *(_DWORD *)&v4.Length = 2621478;
  v5.Buffer = (PWCH)L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows\\Appx";
  v4.Buffer = (PWCH)L"AllowAllTrustedApps";
  v7 = 0xFFFF;
  DestinationString = 0LL;
  v2 = KGetAppModelStateSeparatedRegKeyPath(
         L"AppxPolicies",
         L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows\\Appx",
         &DestinationString);
  if ( v2 >= 0 )
  {
    v2 = KGetUnlockSetting(&DestinationString, &v4, &v7);
    if ( v2 >= 0 )
    {
      if ( RtlIsStateSeparationEnabled() && v7 == 0xFFFF )
        v2 = KGetUnlockSetting(&v5, &v4, &v7);
      if ( v2 >= 0 && v7 )
        *a1 = 1;
    }
  }
  AppModelFreeUnicodeString((__int64)&DestinationString);
  return (unsigned int)v2;
}
