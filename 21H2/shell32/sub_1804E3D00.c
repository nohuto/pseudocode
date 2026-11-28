/*
 * XREFs of sub_1804E3D00 @ 0x1804E3D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804E3D00(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *a2 = off_1805CEF90;
  result = *(_QWORD *)(a1 + 8);
  a2[1] = result;
  return result;
}
