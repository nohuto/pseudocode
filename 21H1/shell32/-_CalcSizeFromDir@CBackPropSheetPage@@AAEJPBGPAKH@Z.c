/*
 * XREFs of ?_CalcSizeFromDir@CBackPropSheetPage@@AAEJPBGPAKH@Z @ 0x69C93C7B
 * Callers:
 *     ?_CalcSizeFromDir@CBackPropSheetPage@@AAEJPBGPAKH@Z @ 0x69C93C7B (-_CalcSizeFromDir@CBackPropSheetPage@@AAEJPBGPAKH@Z.c)
 *     ?_SizeCheckerThreadProc@CBackPropSheetPage@@IAEKXZ @ 0x69C94ECA (-_SizeCheckerThreadProc@CBackPropSheetPage@@IAEKXZ.c)
 * Callees:
 *     ?PathIsDotOrDotDotW@@YGHPBG@Z @ 0x6995F827 (-PathIsDotOrDotDotW@@YGHPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsValidWallpaperType@@YGHPBG@Z @ 0x69C92AE7 (-IsValidWallpaperType@@YGHPBG@Z.c)
 *     ?_CalcSizeForFile@CBackPropSheetPage@@AAEJPBGPBU_WIN32_FIND_DATAW@@PAK@Z @ 0x69C93A49 (-_CalcSizeForFile@CBackPropSheetPage@@AAEJPBGPBU_WIN32_FIND_DATAW@@PAK@Z.c)
 *     ?_CalcSizeFromDir@CBackPropSheetPage@@AAEJPBGPAKH@Z @ 0x69C93C7B (-_CalcSizeFromDir@CBackPropSheetPage@@AAEJPBGPAKH@Z.c)
 */

HRESULT __thiscall CBackPropSheetPage::_CalcSizeFromDir(
        CBackPropSheetPage *this,
        const unsigned __int16 *a2,
        WCHAR *pszMore,
        int a4)
{
  HRESULT v4; // esi
  HANDLE FirstFileW; // eax
  void *v6; // ebx
  const WCHAR *v7; // ecx
  HRESULT v8; // eax
  size_t v10; // [esp-Ch] [ebp-690h]
  size_t v11; // [esp-Ch] [ebp-690h]
  size_t v12; // [esp-Ch] [ebp-690h]
  const WCHAR *v13; // [esp+0h] [ebp-684h]
  const WCHAR *v14; // [esp+0h] [ebp-684h]
  _WIN32_FIND_DATAW FindFileData; // [esp+18h] [ebp-66Ch] BYREF
  WCHAR pszPathOut[260]; // [esp+268h] [ebp-41Ch] BYREF
  WCHAR v18[262]; // [esp+470h] [ebp-214h] BYREF

  v4 = 0;
  if ( *(_DWORD *)pszMore < 0x1F4u )
  {
    HIDWORD(v10) = a2;
    LODWORD(v10) = 260;
    v4 = PathCchCombine(pszPathOut, v10, L"*.*", v13);
    if ( v4 >= 0 )
    {
      FirstFileW = FindFirstFileW(pszPathOut, &FindFileData);
      v6 = FirstFileW;
      if ( FirstFileW )
      {
        if ( FirstFileW != (HANDLE)-1 )
        {
          while ( 1 )
          {
            if ( *(_DWORD *)pszMore >= 0x1F4u )
            {
LABEL_17:
              FindClose(v6);
              return v4;
            }
            if ( !PathIsDotOrDotDotW(FindFileData.cFileName) )
            {
              if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
              {
                if ( !a4 )
                  goto LABEL_15;
                HIDWORD(v11) = a2;
                LODWORD(v11) = 260;
                v4 = PathCchCombine(v18, v11, v7, v14);
                if ( v4 < 0 )
                  goto LABEL_15;
                v8 = CBackPropSheetPage::_CalcSizeFromDir(this, v18, pszMore, a4);
              }
              else
              {
                if ( !IsValidWallpaperType(FindFileData.cFileName) )
                  goto LABEL_15;
                HIDWORD(v12) = a2;
                LODWORD(v12) = 260;
                v4 = PathCchCombine(v18, v12, FindFileData.cFileName, v14);
                if ( v4 < 0 )
                  goto LABEL_15;
                v8 = CBackPropSheetPage::_CalcSizeForFile(
                       (struct IMruDataList **)this,
                       v18,
                       &FindFileData,
                       (unsigned int *)pszMore);
              }
              v4 = v8;
            }
LABEL_15:
            if ( !FindNextFileW(v6, &FindFileData) )
              goto LABEL_17;
          }
        }
      }
    }
  }
  return v4;
}
