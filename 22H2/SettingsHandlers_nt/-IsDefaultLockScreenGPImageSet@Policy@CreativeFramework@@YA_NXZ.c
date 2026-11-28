/*
 * XREFs of ?IsDefaultLockScreenGPImageSet@Policy@CreativeFramework@@YA_NXZ @ 0x1802131D0
 * Callers:
 *     ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x1802135BC (-IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

char __fastcall CreativeFramework::Policy::IsDefaultLockScreenGPImageSet(CreativeFramework::Policy *this)
{
  char v1; // bl
  LSTATUS ValueW; // ecx
  signed int v3; // eax
  __int64 v4; // rax
  DWORD pcbData[4]; // [rsp+40h] [rbp-238h] BYREF
  _WORD pvData[264]; // [rsp+50h] [rbp-228h] BYREF

  pcbData[0] = 260;
  v1 = 0;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Policies\\Microsoft\\Windows\\Personalization",
             L"LockScreenImage",
             2u,
             0LL,
             pvData,
             pcbData);
  v3 = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW <= 0 )
    v3 = ValueW;
  if ( v3 >= 0 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( pvData[v4] );
    if ( v4 )
      return 1;
  }
  return v1;
}
