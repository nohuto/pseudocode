/*
 * XREFs of ?EnsureRecycleBinLocation@@YGJPBG@Z @ 0x69919CEC
 * Callers:
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IAEJXZ @ 0x6991A898 (-_ValidateRecycleBin@CRecycleBinBase@@IAEJXZ.c)
 *     ?_CreateRecycleBin@CRecycleBinBase@@IAEJXZ @ 0x69C540A6 (-_CreateRecycleBin@CRecycleBinBase@@IAEJXZ.c)
 * Callees:
 *     ?_ValidateRecycleBinDirectory@@YGJPBG0H@Z @ 0x69919DBD (-_ValidateRecycleBinDirectory@@YGJPBG0H@Z.c)
 *     _SHGetUserSid@8 @ 0x6991AC5D (_SHGetUserSid@8.c)
 *     ?_EnsureRecycleBinDesktopIni@@YGJPBG@Z @ 0x6991B046 (-_EnsureRecycleBinDesktopIni@@YGJPBG@Z.c)
 *     ?IsRecycleBinSecure@@YGHPBG@Z @ 0x69934DA6 (-IsRecycleBinSecure@@YGHPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateRecycleBinDirectory@@YGJPBGH@Z @ 0x69AE011C (-_CreateRecycleBinDirectory@@YGJPBGH@Z.c)
 */

HRESULT __thiscall EnsureRecycleBinLocation(void *this)
{
  HRESULT RecycleBinDirectory; // esi
  const unsigned __int16 *v2; // eax
  int v3; // eax
  size_t v5; // [esp-Ch] [ebp-22Ch]
  size_t v6; // [esp-Ch] [ebp-22Ch]
  const WCHAR *v7; // [esp+0h] [ebp-220h]
  const unsigned __int16 *v8; // [esp+0h] [ebp-220h]
  const WCHAR *v9; // [esp+0h] [ebp-220h]
  const unsigned __int16 *v10; // [esp+0h] [ebp-220h]
  const unsigned __int16 *v11; // [esp+0h] [ebp-220h]
  int v12; // [esp+4h] [ebp-21Ch]
  int v13; // [esp+4h] [ebp-21Ch]
  WCHAR *pszPathIn; // [esp+Ch] [ebp-214h]
  WCHAR pszPathOut[262]; // [esp+10h] [ebp-210h] BYREF

  HIDWORD(v5) = this;
  LODWORD(v5) = 260;
  RecycleBinDirectory = PathCchCombine(pszPathOut, v5, L"$RECYCLE.BIN", v7);
  if ( RecycleBinDirectory >= 0 )
  {
    if ( IsRecycleBinSecure(v8) )
    {
      RecycleBinDirectory = SHGetUserSid();
      if ( RecycleBinDirectory < 0 )
        return RecycleBinDirectory;
      HIDWORD(v6) = pszPathOut;
      LODWORD(v6) = 260;
      RecycleBinDirectory = PathCchCombine(pszPathOut, v6, pszPathIn, v9);
      LocalFree(pszPathIn);
    }
    if ( RecycleBinDirectory >= 0 )
    {
      v2 = (const unsigned __int16 *)IsRecycleBinSecure(v9);
      v3 = _ValidateRecycleBinDirectory(v2, v10, v12);
      RecycleBinDirectory = v3;
      if ( v3 == -2147024894 || v3 == -2147024893 )
        RecycleBinDirectory = _CreateRecycleBinDirectory(v11, v13);
      if ( RecycleBinDirectory >= 0 )
        _EnsureRecycleBinDesktopIni(v11);
    }
  }
  return RecycleBinDirectory;
}
