/*
 * XREFs of ?_MatchesPreviousFailure@CCriticalFailureHandler@@ABE_NJPBGIPAK1@Z @ 0x103CC3E2
 * Callers:
 *     ?HandleFailure@CCriticalFailureHandler@@QBEXPAJPBGIPAK2@Z @ 0x103CC2E2 (-HandleFailure@CCriticalFailureHandler@@QBEXPAJPBGIPAK2@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x101DCDFA (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 */

bool __thiscall CCriticalFailureHandler::_MatchesPreviousFailure(
        CCriticalFailureHandler *this,
        int a2,
        const WCHAR *psz1,
        unsigned int a4,
        unsigned int *a5,
        unsigned int *a6)
{
  bool v6; // bl
  const unsigned __int16 *v8; // [esp+0h] [ebp-228h]
  const unsigned __int16 *v9; // [esp+0h] [ebp-228h]
  unsigned __int16 *v10; // [esp+0h] [ebp-228h]
  const unsigned __int16 *v11; // [esp+0h] [ebp-228h]
  const unsigned __int16 *v12; // [esp+0h] [ebp-228h]
  unsigned int *v13; // [esp+4h] [ebp-224h]
  unsigned int *v14; // [esp+4h] [ebp-224h]
  unsigned int v15; // [esp+4h] [ebp-224h]
  unsigned int *v16; // [esp+4h] [ebp-224h]
  unsigned int *v17; // [esp+4h] [ebp-224h]
  int v18; // [esp+Ch] [ebp-21Ch] BYREF
  int pvData; // [esp+10h] [ebp-218h] BYREF
  int v20; // [esp+14h] [ebp-214h] BYREF
  HKEY phkResult; // [esp+18h] [ebp-210h] BYREF
  WCHAR psz2[260]; // [esp+1Ch] [ebp-20Ch] BYREF

  v6 = 0;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0x20019u, &phkResult) )
  {
    if ( SHRegGetDWORD(0, phkResult, L"PreviousFailure_Result", &pvData, v8, v13) < 0
      || a2 != pvData
      || SHRegGetDWORD(0, phkResult, L"PreviousFailure_SourceLine", &v18, v9, v14) < 0
      || a4 != v18
      || SHRegGetStringEx(0, phkResult, (const WCHAR *)&stru_10094468, 2u, psz2, 0x104u, v10, v15) < 0
      || StrCmpIW(psz1, psz2) )
    {
      goto LABEL_11;
    }
    if ( SHRegGetDWORD(0, phkResult, L"PreviousFailure_Arg1", &v20, v11, v16) < 0 )
    {
      v6 = a5 == 0;
      if ( a5 )
        goto LABEL_12;
    }
    else if ( !a5 || *a5 != v20 )
    {
LABEL_11:
      v6 = 0;
LABEL_12:
      RegCloseKey(phkResult);
      return v6;
    }
    if ( SHRegGetDWORD(0, phkResult, L"PreviousFailure_Arg2", &v20, v12, v17) < 0 )
    {
      v6 = a6 == 0;
      goto LABEL_12;
    }
    if ( a6 && *a6 == v20 )
    {
      v6 = 1;
      goto LABEL_12;
    }
    goto LABEL_11;
  }
  return v6;
}
