/*
 * XREFs of _HIDA_FillFindData@20 @ 0x69B81E4B
 * Callers:
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QAEHXZ @ 0x69B47301 (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QAEHXZ.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QAEHXZ @ 0x69B6B0CD (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QAEHXZ.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QAEJXZ @ 0x69B6B780 (-InitCommonPrsht@CFilePropSheetPage@@QAEJXZ.c)
 *     ?SizeThreadProc@CFolderContentsInfo@@QAEXXZ @ 0x69B751DF (-SizeThreadProc@CFolderContentsInfo@@QAEXXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AAEHXZ @ 0x69B764C0 (-_InitMultiplePrsht@CFilePropSheetPage@@AAEHXZ.c)
 * Callees:
 *     _SHGetNameFromIDList@12 @ 0x6996D4B0 (_SHGetNameFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     _SHGetCompressedFileSizeW@8 @ 0x69A74CAF (_SHGetCompressedFileSizeW@8.c)
 *     _HIDA_ILClone@8 @ 0x69AAB3A7 (_HIDA_ILClone@8.c)
 */

int __fastcall HIDA_FillFindData(void *a1, unsigned int a2, PWSTR *a3, LPWIN32_FIND_DATAW lpFindFileData, int a5)
{
  int v5; // edi
  struct _ITEMIDLIST_ABSOLUTE *v6; // eax
  struct _ITEMIDLIST_ABSOLUTE *v7; // esi
  unsigned __int16 **v8; // edi
  PWSTR *FirstFileW; // eax
  PWSTR *v10; // esi
  size_t v12; // [esp-4h] [ebp-274h]
  struct _ITEMIDLIST_ABSOLUTE *v13; // [esp+10h] [ebp-260h]
  BOOL (__stdcall *v14)(HANDLE); // [esp+14h] [ebp-25Ch] BYREF
  _BYTE v15[592]; // [esp+18h] [ebp-258h] BYREF
  PWSTR *ppszName; // [esp+268h] [ebp-8h] BYREF

  v5 = 0;
  ppszName = a3;
  *a3 = 0;
  v6 = HIDA_ILClone(a1, a2);
  v7 = v6;
  v13 = v6;
  if ( v6 )
  {
    if ( SHGetNameFromIDList((LPCITEMIDLIST)v6, SIGDN_FILESYSPATH, ppszName) >= 0 )
    {
      if ( lpFindFileData )
      {
        LODWORD(v12) = 592;
        memset(v15, 0, v12);
        qmemcpy(lpFindFileData, v15, sizeof(_WIN32_FIND_DATAW));
        v8 = ppszName;
        FirstFileW = (PWSTR *)FindFirstFileW(*ppszName, lpFindFileData);
        v10 = FirstFileW;
        if ( FirstFileW != (PWSTR *)-1 )
        {
          if ( FirstFileW && a5 && (lpFindFileData->dwFileAttributes & 0xA00) != 0 )
            lpFindFileData->nFileSizeLow = SHGetCompressedFileSizeW(*v8, &lpFindFileData->nFileSizeHigh);
          if ( v10 != (PWSTR *)-1 && v10 )
          {
            ppszName = v10;
            v14 = FindClose;
            wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &ppszName);
          }
        }
        v7 = v13;
      }
      v5 = 1;
    }
    if ( v7 )
      CoTaskMemFree(v7);
  }
  return v5;
}
