/*
 * XREFs of ?GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z @ 0x69CEB114
 * Callers:
 *     ?EnsureCallingProcessIsShellExperience@CallerIdentity@@YGJXZ @ 0x69CEBA8C (-EnsureCallingProcessIsShellExperience@CallerIdentity@@YGJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1?$CTSmartObj@PAXV?$CAutoHandle_Policy@PAX@@@@QAE@XZ @ 0x6996EDC0 (--1-$CTSmartObj@PAXV-$CAutoHandle_Policy@PAX@@@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z @ 0x69CEB18A (-GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z.c)
 *     ?GetProcessAppId@CallerIdentity@@YGJPAXPAPAG@Z @ 0x69CEB3AD (-GetProcessAppId@CallerIdentity@@YGJPAXPAPAG@Z.c)
 */

int __thiscall CallerIdentity::GetCallingProcessAppId(_DWORD *ecx0)
{
  int CallingProcessHandle; // esi
  void *ProcessAppId; // eax
  CallerIdentity *v4; // [esp+0h] [ebp-20h]
  unsigned int v5; // [esp+0h] [ebp-20h]
  void *v6; // [esp+4h] [ebp-1Ch]
  const char *v7; // [esp+4h] [ebp-1Ch]
  unsigned __int16 **v8; // [esp+8h] [ebp-18h]
  int v9; // [esp+8h] [ebp-18h]
  int v10[4]; // [esp+10h] [ebp-10h] BYREF

  *ecx0 = 0;
  v10[0] = 0;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(v10);
  if ( CallingProcessHandle >= 0 )
  {
    ProcessAppId = (void *)CallerIdentity::GetProcessAppId(v4, v6, v8);
    CallingProcessHandle = (int)ProcessAppId;
    if ( ProcessAppId != (void *)-2147023728 && ProcessAppId != (void *)-2147024891 )
    {
      if ( (int)ProcessAppId >= 0 )
        CallingProcessHandle = 0;
      else
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
          ProcessAppId,
          v5,
          v7,
          v9);
    }
  }
  v10[3] = 0;
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::~CTSmartObj<void *,CAutoHandle_Policy<void *>>(v10);
  return CallingProcessHandle;
}
