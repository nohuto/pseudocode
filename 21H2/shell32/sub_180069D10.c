/*
 * XREFs of sub_180069D10 @ 0x180069D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180069D10(__int64 a1, int a2)
{
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  if ( !*(_DWORD *)(a1 + 16) )
  {
    *(_DWORD *)(a1 + 16) = 1;
    *(_DWORD *)(a1 + 12) = a2;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return 0LL;
}
