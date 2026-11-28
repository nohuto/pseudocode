/*
 * XREFs of ?GetCallingProcessPackageFullName@CallerIdentity@@YGJPAPAG@Z @ 0x103E2DF4
 * Callers:
 *     ?GetCallerPackageFullName@MsaWindowManagerImpl@@MAEJPAPAG@Z @ 0x102D9880 (-GetCallerPackageFullName@MsaWindowManagerImpl@@MAEJPAPAG@Z.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QAEJPBG0@Z @ 0x1032C562 (-PopulateFromCallingProcess@CCallerInformation@@QAEJPBG0@Z.c)
 * Callees:
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z @ 0x100A9B07 (-GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetPackageFullNameFromProcess@CallerIdentity@@YGJPAXPAPAG@Z @ 0x103E2EEE (-GetPackageFullNameFromProcess@CallerIdentity@@YGJPAXPAPAG@Z.c)
 */

int __thiscall CallerIdentity::GetCallingProcessPackageFullName(_DWORD *ecx0)
{
  int CallingProcessHandle; // esi
  HANDLE v2; // ecx
  void *v3; // ecx
  CallerIdentity *v5; // [esp+0h] [ebp-20h]
  void *v6; // [esp+4h] [ebp-1Ch]
  unsigned __int16 **v7; // [esp+8h] [ebp-18h]
  HANDLE v8[4]; // [esp+10h] [ebp-10h] BYREF

  *ecx0 = 0;
  v8[0] = 0;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(4096, 0, v8);
  if ( CallingProcessHandle >= 0 )
    CallingProcessHandle = CallerIdentity::GetPackageFullNameFromProcess(v5, v6, v7);
  v8[3] = 0;
  v2 = v8[0];
  v8[0] = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v2) )
    CloseHandle(v3);
  return CallingProcessHandle;
}
