/*
 * XREFs of ?_QualifyFromAppPath@CShellUrl@@AAEJPBGK@Z @ 0x69B46BF7
 * Callers:
 *     ?_ParseDosAppPath@CShellUrl@@AAEJPBGK@Z @ 0x69B460BB (-_ParseDosAppPath@CShellUrl@@AAEJPBGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CanContinue@CShellUrl@@AAEJXZ @ 0x69B4571F (-_CanContinue@CShellUrl@@AAEJXZ.c)
 *     ?_GeneratePidl@CShellUrl@@AAEJPBGK@Z @ 0x69B459D6 (-_GeneratePidl@CShellUrl@@AAEJPBGK@Z.c)
 */

HRESULT __thiscall CShellUrl::_QualifyFromAppPath(LPWSTR *this, unsigned __int16 *a2, unsigned int a3)
{
  HRESULT CanContinue; // esi
  const WCHAR *ArgsW; // eax
  size_t v7; // [esp-8h] [ebp-42Ch]
  unsigned int v8; // [esp+0h] [ebp-424h]
  PCWSTR v9; // [esp+0h] [ebp-424h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-420h]
  DWORD pcbData; // [esp+Ch] [ebp-418h] BYREF
  WCHAR pszSubKey[260]; // [esp+10h] [ebp-414h] BYREF
  WCHAR pszPath[260]; // [esp+218h] [ebp-20Ch] BYREF

  CanContinue = CShellUrl::_CanContinue((CShellUrl *)this);
  if ( CanContinue >= 0 )
  {
    pcbData = 520;
    CanContinue = -2147467259;
    StringCchCopyW(260, (char *)pszPath, a2, v8, v10);
    PathRemoveArgsW(pszPath);
    lstrlenW(pszPath);
    HIDWORD(v7) = L".exe";
    LODWORD(v7) = 260;
    PathCchAddExtension(pszPath, v7, v9);
    PathUnquoteSpacesW(pszPath);
    StringCchPrintfW(
      (va_list)this,
      pszSubKey,
      260,
      L"%s\\%s",
      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\App Paths",
      pszPath);
    if ( !SHRegGetValueW(HKEY_CURRENT_USER, pszSubKey, 0, 2, 0, pszPath, &pcbData)
      || !SHRegGetValueW(HKEY_LOCAL_MACHINE, pszSubKey, 0, 2, 0, pszPath, &pcbData) )
    {
      CanContinue = CShellUrl::_GeneratePidl((CShellUrl *)this, pszPath, 1u);
      ArgsW = PathGetArgsW(a2);
      Str_SetPtrW(this + 4, ArgsW);
    }
  }
  return CanContinue;
}
