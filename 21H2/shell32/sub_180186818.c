/*
 * XREFs of sub_180186818 @ 0x180186818
 * Callers:
 *     sub_180060324 @ 0x180060324 (sub_180060324.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180186818(__int64 a1, __int64 a2)
{
  LOBYTE(a2) = *(_BYTE *)(a1 + 8);
  return UxTheme_133(*(_QWORD *)a1, a2);
}
