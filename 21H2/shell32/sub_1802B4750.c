/*
 * XREFs of sub_1802B4750 @ 0x1802B4750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802B4750(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  *a2 = v2;
  return v2 == 0 ? 0x80004005 : 0;
}
