/*
 * XREFs of ?NextItem@CRecycleBinBaseEnum@@QAEJ_NPAU_WIN32_FIND_DATAW@@@Z @ 0x69962FAD
 * Callers:
 *     ?NextRecycleData@CRecycleBinBaseEnum@@QAEJPAURecycleDataV2@@PAU_WIN32_FIND_DATAW@@@Z @ 0x69917796 (-NextRecycleData@CRecycleBinBaseEnum@@QAEJPAURecycleDataV2@@PAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Next@CRecycleBinBaseEnum@@UAGJKPAUtagDELETEDITEM@@PAK@Z @ 0x69C53670 (-Next@CRecycleBinBaseEnum@@UAGJKPAUtagDELETEDITEM@@PAK@Z.c)
 *     ?NextCompactData@CRecycleBinBaseEnum@@QAEJPAUCompactData@@PAU_WIN32_FIND_DATAW@@@Z @ 0x69C5370A (-NextCompactData@CRecycleBinBaseEnum@@QAEJPAUCompactData@@PAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?NextSizeData@CRecycleBinBaseEnum@@QAEJPA_K@Z @ 0x69C53769 (-NextSizeData@CRecycleBinBaseEnum@@QAEJPA_K@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CRecycleBinBaseEnum::NextItem(
        CRecycleBinBaseEnum *this,
        bool a2,
        struct _WIN32_FIND_DATAW *lpFindFileData)
{
  int v4; // esi
  HANDLE FirstFile; // eax
  signed int LastError; // eax
  bool v7; // sf
  size_t v9; // [esp-Ch] [ebp-224h]
  size_t v10; // [esp-Ch] [ebp-224h]
  const WCHAR *v11; // [esp+0h] [ebp-218h]
  WCHAR pszPathOut[260]; // [esp+Ch] [ebp-20Ch] BYREF

  if ( *((_DWORD *)this + 4) == -1 )
  {
    HIDWORD(v9) = *(_DWORD *)(*((_DWORD *)this + 2) + 24);
    LODWORD(v9) = 260;
    v4 = PathCchCombine(pszPathOut, v9, L"$R*.*", v11);
    if ( v4 < 0 )
      goto LABEL_8;
    v4 = 0;
    FirstFile = FindFirstFileExW(pszPathOut, FindExInfoBasic, lpFindFileData, FindExSearchNameMatch, 0, 2u);
    *((_DWORD *)this + 4) = FirstFile;
    if ( FirstFile != (HANDLE)-1 )
      goto LABEL_8;
  }
  else if ( FindNextFileW(*((HANDLE *)this + 4), lpFindFileData) )
  {
    v4 = 0;
    goto LABEL_8;
  }
  LastError = GetLastError();
  v4 = LastError;
  v7 = LastError < 0;
  if ( LastError > 0 )
  {
    v4 = (unsigned __int16)LastError | 0x80070000;
    v7 = 1;
  }
  if ( !v7 )
    v4 = -2147467259;
LABEL_8:
  if ( a2 && v4 >= 0 )
  {
    HIDWORD(v10) = *(_DWORD *)(*((_DWORD *)this + 2) + 24);
    LODWORD(v10) = 260;
    return PathCchCombine(lpFindFileData->cFileName, v10, lpFindFileData->cFileName, v11);
  }
  return v4;
}
