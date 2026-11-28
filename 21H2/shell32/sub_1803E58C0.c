/*
 * XREFs of sub_1803E58C0 @ 0x1803E58C0
 * Callers:
 *     sub_1803E7498 @ 0x1803E7498 (sub_1803E7498.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 */

__int64 __fastcall sub_1803E58C0(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned int v6; // esi
  __int64 v7; // rax

  *a3 = 0LL;
  v6 = -2147467259;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  v7 = sub_180049680(*(int **)(a1 + 88), a2);
  if ( v7 )
    v6 = sub_1800358A8((char *)(v7 + 8), a3);
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return v6;
}
