/*
 * XREFs of ExtractAssociatedIconW @ 0x1801D4220
 * Callers:
 *     ExtractAssociatedIconA @ 0x1801D3DD0 (ExtractAssociatedIconA.c)
 * Callees:
 *     SHGetFileInfoW @ 0x180083DBC (SHGetFileInfoW.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ExtractIconW @ 0x1801D4400 (ExtractIconW.c)
 */

HICON __stdcall ExtractAssociatedIconW(HINSTANCE hInst, LPWSTR pszIconPath, WORD *piIcon)
{
  HICON result; // rax
  UINT v6; // r9d
  HMODULE v7; // rcx
  SHFILEINFOW psfi; // [rsp+30h] [rbp-2D8h] BYREF

  result = ExtractIconW(hInst, pszIconPath, *piIcon);
  if ( !result )
  {
    memset_0(&psfi, 0, sizeof(psfi));
    SHGetFileInfoW(pszIconPath, 0, &psfi, v6, 0x100u);
    result = psfi.hIcon;
    if ( !psfi.hIcon )
    {
      v7 = g_hinst;
      *piIcon = 1;
      GetModuleFileNameW(v7, pszIconPath, 0x80u);
      return LoadIconW(g_hinst, (LPCWSTR)*piIcon);
    }
  }
  return result;
}
