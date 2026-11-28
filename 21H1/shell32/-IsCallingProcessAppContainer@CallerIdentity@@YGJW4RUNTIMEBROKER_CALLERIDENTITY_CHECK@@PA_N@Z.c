/*
 * XREFs of ?IsCallingProcessAppContainer@CallerIdentity@@YGJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PA_N@Z @ 0x69CEB4DC
 * Callers:
 *     ??0CLauncherUIOptions@@QAE@XZ @ 0x69AC9C43 (--0CLauncherUIOptions@@QAE@XZ.c)
 * Callees:
 *     ??1?$CTSmartObj@PAXV?$CAutoHandle_Policy@PAX@@@@QAE@XZ @ 0x6996EDC0 (--1-$CTSmartObj@PAXV-$CAutoHandle_Policy@PAX@@@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z @ 0x69CEB18A (-GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z.c)
 *     ?IsProcessAppContainer@CallerIdentity@@YGJPAXPA_N@Z @ 0x69CEB523 (-IsProcessAppContainer@CallerIdentity@@YGJPAXPA_N@Z.c)
 */

int __thiscall CallerIdentity::IsCallingProcessAppContainer(void *this)
{
  int CallingProcessHandle; // esi
  CallerIdentity *v3; // [esp+0h] [ebp-20h]
  void *v4; // [esp+4h] [ebp-1Ch]
  bool *v5; // [esp+8h] [ebp-18h]
  HANDLE v6[4]; // [esp+10h] [ebp-10h] BYREF

  v6[0] = 0;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle((int)this, 0, v6);
  if ( CallingProcessHandle >= 0 )
    CallingProcessHandle = CallerIdentity::IsProcessAppContainer(v3, v4, v5);
  v6[3] = 0;
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::~CTSmartObj<void *,CAutoHandle_Policy<void *>>((int *)v6);
  return CallingProcessHandle;
}
