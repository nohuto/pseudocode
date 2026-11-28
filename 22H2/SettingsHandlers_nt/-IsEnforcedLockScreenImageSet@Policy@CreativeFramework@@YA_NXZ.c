/*
 * XREFs of ?IsEnforcedLockScreenImageSet@Policy@CreativeFramework@@YA_NXZ @ 0x180213284
 * Callers:
 *     ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x1802135BC (-IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 */

char __fastcall CreativeFramework::Policy::IsEnforcedLockScreenImageSet(CreativeFramework::Policy *this)
{
  char v1; // bl
  __int64 v2; // rax
  DWORD pcbData; // [rsp+40h] [rbp-238h] BYREF
  _WORD *v5; // [rsp+48h] [rbp-230h] BYREF
  _WORD pvData[264]; // [rsp+50h] [rbp-228h] BYREF

  memset_0(pvData, 0, 0x208uLL);
  pcbData = 260;
  v1 = 0;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\PersonalizationCSP",
         L"LockScreenImagePath",
         2u,
         0LL,
         pvData,
         &pcbData) )
  {
    goto LABEL_7;
  }
  if ( !pcbData )
    goto LABEL_7;
  v2 = -1LL;
  do
    ++v2;
  while ( pvData[v2] );
  if ( v2 )
    return 1;
LABEL_7:
  v5 = 0LL;
  if ( (int)PolicyManager_GetPolicyString(L"DeviceLock", L"EnforceLockScreenAndLogonImage", &v5) >= 0 )
  {
    if ( v5 && *v5 )
      v1 = 1;
    PolicyManager_FreeStringValue(v5);
  }
  return v1;
}
