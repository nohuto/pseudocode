/*
 * XREFs of sub_1803E6A50 @ 0x1803E6A50
 * Callers:
 *     sub_1803E4EB0 @ 0x1803E4EB0 (sub_1803E4EB0.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1803E7A30 @ 0x1803E7A30 (sub_1803E7A30.c)
 */

__int64 __fastcall sub_1803E6A50(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  unsigned int v8; // esi
  __int64 v9; // rax
  __int64 v10; // rcx

  *a4 = 0LL;
  v8 = -2147467259;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  v9 = sub_180049680(*(int **)(a1 + 88), a2);
  if ( v9 )
    v8 = sub_1803E7A30(v10, v9, a3, a4);
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return v8;
}
