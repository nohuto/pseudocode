/*
 * XREFs of ?OnPairedStateChanged@CInputDialExperienceManager@@UAGJ_N@Z @ 0x10118860
 * Callers:
 *     ?_DevQueryCallback@InputDialDeviceObserver@InputDialCommon@@AAEXPBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x101187F4 (-_DevQueryCallback@InputDialDeviceObserver@InputDialCommon@@AAEXPBU_DEV_QUERY_RESULT_ACTION_DATA.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __stdcall CInputDialExperienceManager::OnPairedStateChanged(CInputDialExperienceManager *this, bool a2)
{
  void (__stdcall *v3)(PSRWLOCK); // [esp+10h] [ebp-14h] BYREF
  _DWORD v4[4]; // [esp+14h] [ebp-10h] BYREF

  AcquireSRWLockExclusive((PSRWLOCK)this + 83);
  v3 = (void (__stdcall *)(PSRWLOCK))((char *)this + 332);
  *((_BYTE *)this + 328) = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    128,
    "OnPairedStateChanged: paired=%d",
    a2);
  v4[3] = -1;
  if ( this != (CInputDialExperienceManager *)-332 )
  {
    v4[0] = (char *)this + 332;
    v3 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, v4);
  }
  return 0;
}
