/*
 * XREFs of _FileSystem_AddPages@12 @ 0x69B81C80
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _HIDA_ILClone@8 @ 0x69AAB3A7 (_HIDA_ILClone@8.c)
 *     ?GetFolderContentsInfo@CFilePropSheetPage@@QAEJPAPAVCFolderContentsInfo@@@Z @ 0x69ADB32F (-GetFolderContentsInfo@CFilePropSheetPage@@QAEJPAPAVCFolderContentsInfo@@@Z.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QAEJXZ @ 0x69B6B780 (-InitCommonPrsht@CFilePropSheetPage@@QAEJXZ.c)
 *     ?Release@CFilePropSheetPage@@QAEKXZ @ 0x69B74F4D (-Release@CFilePropSheetPage@@QAEKXZ.c)
 *     ?Release@CFolderContentsInfo@@QAEKXZ @ 0x69B74FAF (-Release@CFolderContentsInfo@@QAEKXZ.c)
 *     ?_ShouldAddFilesystemPages@@YG_NPAUIDataObject@@@Z @ 0x69B80C89 (-_ShouldAddFilesystemPages@@YG_NPAUIDataObject@@@Z.c)
 *     _CFilePropSheetPage_Create@4 @ 0x69B81B2F (_CFilePropSheetPage_Create@4.c)
 *     _AddLinkPage@12 @ 0x69C4B26E (_AddLinkPage@12.c)
 *     _DataObj_CopyHIDA@8 @ 0x69CB2D86 (_DataObj_CopyHIDA@8.c)
 *     _CreatePropertySheetPageW@4 @ 0x69CEE15A (_CreatePropertySheetPageW@4.c)
 *     _DestroyPropertySheetPage@4 @ 0x69CEE25B (_DestroyPropertySheetPage@4.c)
 */

int __stdcall FileSystem_AddPages(struct IDataObject *a1, int (__stdcall *a2)(struct _PSP *, int), unsigned int a3)
{
  int FolderContentsInfo; // esi
  struct CFolderContentsInfo *v4; // edi
  struct CFolderContentsInfo *v5; // ebx
  int v6; // eax
  struct _PSP *v7; // eax
  struct _ITEMIDLIST_ABSOLUTE *v8; // eax
  struct _ITEMIDLIST_ABSOLUTE *v9; // ebx
  size_t v11; // [esp-4h] [ebp-5Ch]
  struct CFolderContentsInfo *v12; // [esp+Ch] [ebp-4Ch] BYREF
  int (__stdcall *v13)(struct _PSP *, int); // [esp+10h] [ebp-48h]
  HPROPSHEETPAGE v14; // [esp+14h] [ebp-44h]
  HGLOBAL *v15; // [esp+18h] [ebp-40h]
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [esp+1Ch] [ebp-3Ch] BYREF

  v13 = a2;
  v14 = (HPROPSHEETPAGE)a1;
  if ( !_ShouldAddFilesystemPages(a1) )
    return -2147467259;
  v12 = 0;
  FolderContentsInfo = CFilePropSheetPage_Create(&v12);
  if ( FolderContentsInfo >= 0 )
  {
    LODWORD(v11) = 56;
    memset(&constPropSheetPagePointer, 0, v11);
    v4 = v12;
    constPropSheetPagePointer.hInstance = g_hinst;
    constPropSheetPagePointer.dwSize = 56;
    constPropSheetPagePointer.dwFlags = 128;
    constPropSheetPagePointer.lParam = __PAIR64__(FilePrshtCallback, (unsigned int)v12);
    FolderContentsInfo = CFilePropSheetPage::GetFolderContentsInfo(v12, &v12);
    if ( FolderContentsInfo < 0 )
      goto LABEL_23;
    v5 = v12;
    v15 = (HGLOBAL *)((char *)v12 + 628);
    FolderContentsInfo = DataObj_CopyHIDA(v14, (char *)v12 + 628);
    if ( FolderContentsInfo >= 0 )
    {
      FolderContentsInfo = CFilePropSheetPage::InitCommonPrsht(v4);
      if ( FolderContentsInfo >= 0 )
      {
        if ( *((_DWORD *)v5 + 160) )
        {
          constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CFilePropSheetPage::s_MultiplePrshtDlgProc;
          v6 = 1042;
        }
        else
        {
          constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CFilePropSheetPage::s_SingleFilePrshtDlgProc;
          if ( *((_DWORD *)v4 + 319) )
          {
            if ( *((_DWORD *)v4 + 2) )
              v6 = 1098;
            else
              v6 = 4 * (*((_DWORD *)v4 + 291) != 0) + 1044;
          }
          else
          {
            v6 = 1041;
          }
        }
        constPropSheetPagePointer.pszTemplate = (LPCWSTR)v6;
        v7 = CreatePropertySheetPageW(&constPropSheetPagePointer);
        v14 = v7;
        if ( v7 )
        {
          if ( ((int (__thiscall *)(int (__stdcall *)(struct _PSP *, int), struct _PSP *, unsigned int))v13)(
                 v13,
                 v7,
                 a3) )
          {
            FolderContentsInfo = 0;
            if ( !*((_DWORD *)v5 + 160) )
            {
              v8 = HIDA_ILClone(*v15, 0);
              v9 = v8;
              if ( v8 )
              {
                if ( AddLinkPage((LPCITEMIDLIST)v8, a3) )
                  FolderContentsInfo = 2;
                CoTaskMemFree(v9);
              }
              v5 = v12;
            }
          }
          else
          {
            DestroyPropertySheetPage(v14);
          }
        }
        else
        {
          FolderContentsInfo = -2147024882;
        }
      }
    }
    CFolderContentsInfo::Release(v5);
    if ( FolderContentsInfo < 0 )
LABEL_23:
      CFilePropSheetPage::Release(v4);
  }
  return FolderContentsInfo;
}
