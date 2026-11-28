/*
 * XREFs of ?GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z @ 0x14009B834
 * Callers:
 *     ProcessLogonFailure @ 0x140095084 (ProcessLogonFailure.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x140038274 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?FindEASLockOutEntryForSID@@YAHPEAU_USER_COUNT_ENTRY@@KPEAXPEAH@Z @ 0x14009B6BC (-FindEASLockOutEntryForSID@@YAHPEAU_USER_COUNT_ENTRY@@KPEAXPEAH@Z.c)
 *     GetLockoutCounter @ 0x14009B914 (GetLockoutCounter.c)
 */

__int64 __fastcall CFveAutoPtr::GetFailedCountForSID(CFveAutoPtr *this, void *a2, unsigned int *a3)
{
  unsigned int LockoutCounter; // ebx
  int v8; // [rsp+20h] [rbp-28h]
  int v9; // [rsp+20h] [rbp-28h]
  int v10; // [rsp+50h] [rbp+8h] BYREF

  if ( !*(_DWORD *)this )
  {
    LockoutCounter = 21;
    v8 = 834;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      21LL,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      v8,
      L"Not Initialized",
      &pPassword);
    return LockoutCounter;
  }
  if ( *((_DWORD *)this + 1)
    && (unsigned int)FindEASLockOutEntryForSID(*((void ***)this + 3), *((_DWORD *)this + 8), a2, &v10) )
  {
    *a3 = *(_DWORD *)(*((_QWORD *)this + 3) + 16LL * (unsigned int)v10);
  }
  else
  {
    LockoutCounter = GetLockoutCounter(a2);
    if ( LockoutCounter )
    {
      v9 = 856;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        LockoutCounter,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        v9,
        L"GetLockoutCounter",
        &pPassword);
      return LockoutCounter;
    }
  }
  return 0;
}
