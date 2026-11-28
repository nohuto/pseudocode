/*
 * XREFs of sub_1804AF45C @ 0x1804AF45C
 * Callers:
 *     sub_1804AF13C @ 0x1804AF13C (sub_1804AF13C.c)
 *     sub_1804AF4B0 @ 0x1804AF4B0 (sub_1804AF4B0.c)
 *     sub_1804B0A5C @ 0x1804B0A5C (sub_1804B0A5C.c)
 *     sub_1804B1144 @ 0x1804B1144 (sub_1804B1144.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804AF45C(__int64 a1, WCHAR *a2, __int64 a3, _WORD *a4, unsigned int a5)
{
  GetDlgItemTextW(*(HWND *)(a1 + 16), 13058, a2, 260);
  return SHELL32_970(a2, a4, a5, 0LL);
}
