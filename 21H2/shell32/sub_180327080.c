/*
 * XREFs of sub_180327080 @ 0x180327080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180327080(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v3; // rbx

  v3 = *(_QWORD **)(a1 + 160);
  *a2 = 0LL;
  *a3 = v3[17];
  *a2 = GetTickCount64() - v3[18] - v3[4];
  return 0LL;
}
