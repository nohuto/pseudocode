/*
 * XREFs of ?PathMapLocalToUNC@@YGJPBGPAPAG@Z @ 0x69B8C557
 * Callers:
 *     ?MapLocalToNetworkItem@@YGJPAUIShellItem@@W4MAPLNITEM@@PAPAU1@@Z @ 0x69B8C240 (-MapLocalToNetworkItem@@YGJPAUIShellItem@@W4MAPLNITEM@@PAPAU1@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall PathMapLocalToUNC(WCHAR *a1, char **a2)
{
  HRESULT v4; // esi
  unsigned int v5; // kr00_4
  size_t v7; // [esp-8h] [ebp-42Ch]
  unsigned int v8; // [esp+0h] [ebp-424h]
  const WCHAR *v9; // [esp+0h] [ebp-424h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-420h]
  _BYTE v11[4]; // [esp+Ch] [ebp-418h] BYREF
  WCHAR pszPath[260]; // [esp+10h] [ebp-414h] BYREF
  WCHAR String[260]; // [esp+218h] [ebp-20Ch] BYREF

  v4 = -2147467259;
  *a2 = 0;
  if ( !PathIsNetworkPathW(a1) && StringCchCopyW(260, (char *)pszPath, a1, v8, v10) >= 0 )
  {
    while ( !GetNetResourceFromLocalPathW(pszPath, String, 260, v11) || pszPath[lstrlenW(String) + 259] == 36 )
    {
      if ( !PathRemoveFileSpecW(pszPath) )
        return v4;
    }
    HIDWORD(v7) = &a1[lstrlenW(pszPath)];
    LODWORD(v7) = 260;
    v4 = PathCchAppend(String, v7, v9);
    if ( v4 >= 0 )
    {
      v5 = wcslen(String);
      return _AllocStringWorker<CTCoAllocPolicy>(String, v5, v5, a2);
    }
  }
  return v4;
}
