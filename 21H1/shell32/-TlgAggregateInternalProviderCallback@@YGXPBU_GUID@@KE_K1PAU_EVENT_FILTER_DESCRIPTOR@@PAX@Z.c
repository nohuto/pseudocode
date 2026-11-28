/*
 * XREFs of ?TlgAggregateInternalProviderCallback@@YGXPBU_GUID@@KE_K1PAU_EVENT_FILTER_DESCRIPTOR@@PAX@Z @ 0x69958D40
 * Callers:
 *     __tlgEnableCallback@36 @ 0x69958CA0 (__tlgEnableCallback@36.c)
 * Callees:
 *     LookUpTableFlushComplete @ 0x6995814E (LookUpTableFlushComplete.c)
 */

void __stdcall TlgAggregateInternalProviderCallback(
        const struct _GUID *a1,
        unsigned int a2,
        unsigned __int8 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        struct _EVENT_FILTER_DESCRIPTOR *a6,
        void *a7)
{
  _DWORD *i; // esi

  if ( a2 == 2 && a4 == 32 && TryAcquireSRWLockExclusive(&stru_69D45C88) )
  {
    for ( i = (_DWORD *)dword_69D45C8C; i; i = (_DWORD *)i[49] )
      LookUpTableFlushComplete(i);
    ReleaseSRWLockExclusive(&stru_69D45C88);
  }
}
