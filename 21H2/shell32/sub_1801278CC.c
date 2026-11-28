/*
 * XREFs of sub_1801278CC @ 0x1801278CC
 * Callers:
 *     sub_1801267DC @ 0x1801267DC (sub_1801267DC.c)
 *     sub_180126B78 @ 0x180126B78 (sub_180126B78.c)
 *     sub_1801292CC @ 0x1801292CC (sub_1801292CC.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1801278CC(__int64 a1, const WCHAR *a2, const WCHAR *a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx

  v4 = *((_QWORD *)a3 + 2);
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    a3 = *(const WCHAR **)a3;
  v5 = *((_QWORD *)a2 + 2);
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(const WCHAR **)a2;
  return CompareStringOrdinal(a2, v5, a3, v4, 1) != 2;
}
