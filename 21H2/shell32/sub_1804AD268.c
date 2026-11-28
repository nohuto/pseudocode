/*
 * XREFs of sub_1804AD268 @ 0x1804AD268
 * Callers:
 *     sub_180554EC0 @ 0x180554EC0 (sub_180554EC0.c)
 *     sub_180560260 @ 0x180560260 (sub_180560260.c)
 *     sub_180561AD0 @ 0x180561AD0 (sub_180561AD0.c)
 *     sub_180562DA4 @ 0x180562DA4 (sub_180562DA4.c)
 *     sub_1805641E0 @ 0x1805641E0 (sub_1805641E0.c)
 * Callees:
 *     sub_1804AD2A8 @ 0x1804AD2A8 (sub_1804AD2A8.c)
 */

HLOCAL __fastcall sub_1804AD268(LPVOID *a1, int a2)
{
  if ( a2 )
    CoTaskMemFree(*a1);
  sub_1804AD2A8(a1);
  return LocalFree(a1);
}
