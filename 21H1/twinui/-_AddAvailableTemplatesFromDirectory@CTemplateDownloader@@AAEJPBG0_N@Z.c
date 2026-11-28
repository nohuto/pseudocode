/*
 * XREFs of ?_AddAvailableTemplatesFromDirectory@CTemplateDownloader@@AAEJPBG0_N@Z @ 0x10205D58
 * Callers:
 *     ?RuntimeClassInitialize@CTemplateDownloader@@QAEJPAVCConnectedSearchTransport@@@Z @ 0x10205A1A (-RuntimeClassInitialize@CTemplateDownloader@@QAEJPAVCConnectedSearchTransport@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray@@PBG@Z @ 0x102039E8 (-AddTemplateToArray@TemplateDownloadHelpers@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray@@PBG.c)
 */

HRESULT __thiscall CTemplateDownloader::_AddAvailableTemplatesFromDirectory(
        CTemplateDownloader *this,
        const unsigned __int16 *a2,
        const WCHAR *pszPathIn,
        bool a4)
{
  HRESULT v5; // esi
  _DWORD *v6; // esi
  char v7; // bl
  WCHAR *cFileName; // edi
  size_t v10; // [esp-Ch] [ebp-490h]
  const WCHAR *v11; // [esp+0h] [ebp-484h]
  char *i; // [esp+18h] [ebp-46Ch]
  HANDLE hFindFile; // [esp+1Ch] [ebp-468h]
  _WIN32_FIND_DATAW FindFileData; // [esp+20h] [ebp-464h] BYREF
  WCHAR pszPathOut[262]; // [esp+270h] [ebp-214h] BYREF

  HIDWORD(v10) = a2;
  LODWORD(v10) = 260;
  v5 = PathCchCombine(pszPathOut, v10, pszPathIn, v11);
  if ( v5 >= 0 )
  {
    hFindFile = FindFirstFileExW(pszPathOut, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0, 0);
    if ( hFindFile != (HANDLE)-1 )
    {
      v6 = (_DWORD *)((char *)this + 92);
      for ( i = (char *)this + 92; ; v6 = i )
      {
        PathRemoveExtensionW(FindFileData.cFileName);
        if ( wcslen((const unsigned __int16 *)FindFileData.cFileName) && FindFileData.cFileName[0] == 33 )
        {
          v7 = 1;
          cFileName = &FindFileData.cFileName[1];
        }
        else
        {
          cFileName = FindFileData.cFileName;
          v7 = 0;
        }
        v5 = TemplateDownloadHelpers::AddTemplateToArray(v6, (unsigned __int16 *)cFileName);
        if ( v5 < 0 )
          break;
        if ( a4 || v7 )
          v5 = TemplateDownloadHelpers::AddTemplateToArray((_DWORD *)this + 4 * !a4 + 27, (unsigned __int16 *)cFileName);
        if ( v5 < 0 || !FindNextFileW(hFindFile, &FindFileData) )
          break;
      }
      FindClose(hFindFile);
    }
  }
  return v5;
}
