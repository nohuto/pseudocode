/*
 * XREFs of sub_1803E5960 @ 0x1803E5960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803E5960(__int64 a1, _DWORD *a2)
{
  int *v4; // rcx
  int v5; // eax

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  v4 = *(int **)(a1 + 88);
  v5 = 0;
  if ( v4 )
    v5 = *v4;
  *a2 = v5;
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return 0LL;
}
