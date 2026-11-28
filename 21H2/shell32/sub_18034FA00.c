/*
 * XREFs of sub_18034FA00 @ 0x18034FA00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18034FA00(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *a2 = off_1805CBB28;
  result = *(_QWORD *)(a1 + 8);
  a2[1] = result;
  return result;
}
