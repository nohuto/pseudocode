/*
 * XREFs of EQoSHiveLoadTryPolicyChange @ 0x1C022C0D8
 * Callers:
 *     EQoSHiveLoadCallback @ 0x1C022BFA0 (EQoSHiveLoadCallback.c)
 *     EQoSHiveLoadNotifyRegister @ 0x1C022BFF4 (EQoSHiveLoadNotifyRegister.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     EQoSProcessPolicyChangeNotification @ 0x1C022C2FC (EQoSProcessPolicyChangeNotification.c)
 *     EQoSOpenMachinePolicyRootKey @ 0x1C022D8F0 (EQoSOpenMachinePolicyRootKey.c)
 */

__int64 EQoSHiveLoadTryPolicyChange()
{
  unsigned int v0; // ebx
  HANDLE Handle; // [rsp+20h] [rbp-38h] BYREF
  _DWORD v3[6]; // [rsp+28h] [rbp-30h] BYREF

  Handle = 0LL;
  v0 = EQoSOpenMachinePolicyRootKey(&Handle);
  if ( !v0 )
  {
    v3[2] = 0;
    v3[3] = 0;
    v3[4] = 0;
    v3[0] = 1;
    v3[1] = 2;
    EQoSProcessPolicyChangeNotification(v3, 20LL);
    ZwClose(Handle);
  }
  return v0;
}
