/*
 * XREFs of _SHELL32_SHEncryptFile@16 @ 0x69AD4A80
 * Callers:
 *     <none>
 * Callees:
 *     _SHEncryptFile@16 @ 0x69B8204F (_SHEncryptFile@16.c)
 */

int __stdcall SHELL32_SHEncryptFile(LPCWSTR pszPath, int a2, int a3, HWND a4)
{
  return SHEncryptFile(pszPath, a3, a4);
}
