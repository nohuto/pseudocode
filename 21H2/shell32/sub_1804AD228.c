/*
 * XREFs of sub_1804AD228 @ 0x1804AD228
 * Callers:
 *     sub_1804AD3D4 @ 0x1804AD3D4 (sub_1804AD3D4.c)
 *     sub_180554EE0 @ 0x180554EE0 (sub_180554EE0.c)
 *     sub_180561AD0 @ 0x180561AD0 (sub_180561AD0.c)
 *     sub_180562C70 @ 0x180562C70 (sub_180562C70.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_1804AD228(__int64 a1, int a2)
{
  _DWORD *result; // rax

  result = LocalAlloc(0x40u, 0x30uLL);
  if ( result )
  {
    *(_QWORD *)result = a1;
    result[2] = a2;
  }
  return result;
}
