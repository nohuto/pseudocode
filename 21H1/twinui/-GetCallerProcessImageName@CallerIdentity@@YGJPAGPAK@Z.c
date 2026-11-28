/*
 * XREFs of ?GetCallerProcessImageName@CallerIdentity@@YGJPAGPAK@Z @ 0x103E2A12
 * Callers:
 *     ?PopulateFromCallingProcess@CCallerInformation@@QAEJPBG0@Z @ 0x1032C562 (-PopulateFromCallingProcess@CCallerInformation@@QAEJPBG0@Z.c)
 * Callees:
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z @ 0x100A9B07 (-GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __fastcall CallerIdentity::GetCallerProcessImageName(WCHAR *a1, DWORD *a2)
{
  int CallingProcessHandle; // esi
  signed int LastError; // eax
  bool v6; // sf
  HANDLE v7; // ecx
  void *v8; // ecx
  HANDLE hProcess[4]; // [esp+10h] [ebp-10h] BYREF

  hProcess[0] = 0;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(4096, 2, hProcess);
  if ( CallingProcessHandle >= 0 )
  {
    if ( QueryFullProcessImageNameW(hProcess[0], 0, a1, a2) )
    {
      CallingProcessHandle = 0;
      goto LABEL_9;
    }
    LastError = GetLastError();
    CallingProcessHandle = LastError;
    v6 = LastError < 0;
    if ( LastError > 0 )
    {
      CallingProcessHandle = (unsigned __int16)LastError | 0x80070000;
      v6 = 1;
    }
    if ( !v6 )
      CallingProcessHandle = -2147467259;
  }
  *a1 = 0;
  *a2 = 0;
LABEL_9:
  hProcess[3] = 0;
  v7 = hProcess[0];
  hProcess[0] = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v7) )
    CloseHandle(v8);
  return CallingProcessHandle;
}
