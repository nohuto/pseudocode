/*
 * XREFs of sub_1803834C0 @ 0x1803834C0
 * Callers:
 *     sub_180381E10 @ 0x180381E10 (sub_180381E10.c)
 *     sub_180388480 @ 0x180388480 (sub_180388480.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x180051F70 (SHGetPathFromIDListEx.c)
 */

WCHAR *__fastcall sub_1803834C0(__int64 a1)
{
  WCHAR *v1; // rbx

  v1 = (WCHAR *)(a1 + 564);
  if ( !*(_WORD *)(a1 + 564) )
    SHGetPathFromIDListEx(*(LPCITEMIDLIST *)(a1 + 24), v1, 0x104u, 2);
  return v1;
}
