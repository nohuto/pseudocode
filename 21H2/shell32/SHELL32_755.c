/*
 * XREFs of SHELL32_755 @ 0x18023E4E0
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_850 @ 0x180080310 (SHELL32_850.c)
 */

_BOOL8 __fastcall SHELL32_755(WCHAR *a1, const WCHAR *a2)
{
  return (SHELL32_850(a1, a2) & 0xA) != 0;
}
