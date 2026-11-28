/*
 * XREFs of ?OnPairedStateChanged@CInputDialExperienceManager@@UEAAJ_N@Z @ 0x18009E600
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002C080 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::OnPairedStateChanged(RTL_SRWLOCK *this, unsigned __int8 a2)
{
  int v2; // edi
  RTL_SRWLOCK *v4; // rsi

  v2 = a2;
  v4 = this + 59;
  AcquireSRWLockExclusive(this + 59);
  LOBYTE(this[58].Ptr) = v2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x780u,
    "OnPairedStateChanged: paired=%d",
    v2);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  return 0LL;
}
