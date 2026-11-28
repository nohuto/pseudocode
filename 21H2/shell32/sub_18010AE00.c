/*
 * XREFs of sub_18010AE00 @ 0x18010AE00
 * Callers:
 *     sub_18010ABE0 @ 0x18010ABE0 (sub_18010ABE0.c)
 *     sub_1803622D0 @ 0x1803622D0 (sub_1803622D0.c)
 *     sub_180442430 @ 0x180442430 (sub_180442430.c)
 *     SHShowManageLibraryUI_0 @ 0x180447D68 (SHShowManageLibraryUI_0.c)
 *     sub_1804C4014 @ 0x1804C4014 (sub_1804C4014.c)
 * Callees:
 *     sub_18010AE48 @ 0x18010AE48 (sub_18010AE48.c)
 */

int sub_18010AE00()
{
  char *v0; // rbx
  int result; // eax

  v0 = (char *)TlsGetValue(dword_180700AC4) - 1;
  result = TlsSetValue(dword_180700AC4, v0);
  if ( !v0 )
    return sub_18010AE48();
  return result;
}
