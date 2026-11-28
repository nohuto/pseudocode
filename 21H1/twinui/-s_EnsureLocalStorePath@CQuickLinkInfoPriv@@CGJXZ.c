/*
 * XREFs of ?s_EnsureLocalStorePath@CQuickLinkInfoPriv@@CGJXZ @ 0x1036D43B
 * Callers:
 *     ?_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AAEJXZ @ 0x1036D14F (-_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CQuickLinkInfoPriv::s_EnsureLocalStorePath(WCHAR *this)
{
  int result; // eax
  int v2; // eax
  signed int LastError; // eax
  bool v4; // sf
  PWSTR ppszPath; // [esp+0h] [ebp-4h] BYREF

  ppszPath = this;
  result = dword_104416E0;
  if ( dword_104416E0 >= 0 && !CQuickLinkInfoPriv::s_szLocalStorePath )
  {
    ppszPath = 0;
    CoTaskMemFree(0);
    dword_104416E0 = SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0, 0, &ppszPath);
    if ( dword_104416E0 >= 0 )
    {
      if ( PathCombineW(&CQuickLinkInfoPriv::s_szLocalStorePath, ppszPath, L"Microsoft\\Windows\\Explorer\\Share") )
      {
        dword_104416E0 = 0;
        v2 = SHCreateDirectoryExW(0, &CQuickLinkInfoPriv::s_szLocalStorePath, 0);
        if ( v2 > 0 )
          v2 = (unsigned __int16)v2 | 0x80070000;
        dword_104416E0 = v2;
        if ( v2 == -2147024816 || v2 == -2147024713 )
        {
          dword_104416E0 = 0;
          v2 = 0;
        }
        if ( v2 >= 0 )
          goto LABEL_17;
      }
      else
      {
        LastError = GetLastError();
        v4 = LastError < 0;
        if ( LastError > 0 )
        {
          LastError = (unsigned __int16)LastError | 0x80070000;
          v4 = LastError < 0;
        }
        dword_104416E0 = -2147467259;
        if ( v4 )
          dword_104416E0 = LastError;
      }
      CQuickLinkInfoPriv::s_szLocalStorePath = 0;
    }
LABEL_17:
    CoTaskMemFree(ppszPath);
    return dword_104416E0;
  }
  return result;
}
