/*
 * XREFs of sub_180565550 @ 0x180565550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180565550(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)(a1 + 56);
  *a2 = v2;
  return v2 == 0 ? 0x80004005 : 0;
}
