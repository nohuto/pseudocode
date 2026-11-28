/*
 * XREFs of ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QAEHXZ @ 0x69B6B0CD
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AAEKXZ @ 0x69B47B6F (-_Encrypt@CEncryptionContextMenu@@AAEKXZ.c)
 *     ?_ApplyMultipleThreadProc@CFilePropSheetPage@@AAEHXZ @ 0x69B75E06 (-_ApplyMultipleThreadProc@CFilePropSheetPage@@AAEHXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IAEHPBGPAUHWND__@@PAH@Z @ 0x69B757E7 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IAEHPBGPAUHWND__@@PAH@Z.c)
 *     ?_UpdateTriStateCheckboxes@CFilePropSheetPage@@AAEXXZ @ 0x69B81600 (-_UpdateTriStateCheckboxes@CFilePropSheetPage@@AAEXXZ.c)
 *     _HIDA_FillFindData@20 @ 0x69B81E4B (_HIDA_FillFindData@20.c)
 *     ?HasUserCanceledAttributeProgressDlg@CFilePropSheetPage@@QAEHXZ @ 0x69C3F229 (-HasUserCanceledAttributeProgressDlg@CFilePropSheetPage@@QAEHXZ.c)
 *     ?_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IAEHPBG@Z @ 0x69C3F64A (-_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IAEHPBG@Z.c)
 *     ?_CreateAttributeProgressDlg@CFilePropSheetPage@@IAEHXZ @ 0x69C3F710 (-_CreateAttributeProgressDlg@CFilePropSheetPage@@IAEHXZ.c)
 *     ?_DestroyAttributeProgressDlg@CFilePropSheetPage@@IAEHXZ @ 0x69C3F7A5 (-_DestroyAttributeProgressDlg@CFilePropSheetPage@@IAEHXZ.c)
 */

int __thiscall CFilePropSheetPage::ApplyMultipleFileAttributes(CFilePropSheetPage *this)
{
  int v2; // esi
  int i; // eax
  HWND v4; // eax
  _DWORD *v6; // [esp-Ch] [ebp-40h]
  _DWORD *v7; // [esp-Ch] [ebp-40h]
  int v8; // [esp+10h] [ebp-24h]
  void (__stdcall *v9)(LPVOID); // [esp+14h] [ebp-20h] BYREF
  HWND phwnd; // [esp+18h] [ebp-1Ch] BYREF
  int v11; // [esp+1Ch] [ebp-18h] BYREF
  LPCVOID dwItem1[4]; // [esp+20h] [ebp-14h] BYREF
  int v13; // [esp+30h] [ebp-4h]

  v2 = 0;
  if ( CFilePropSheetPage::_CreateAttributeProgressDlg(this) )
  {
    v2 = 1;
    v11 = 0;
    v8 = 1;
    dwItem1[0] = 0;
    v13 = 0;
    v9 = 0;
    v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(dwItem1);
    for ( i = HIDA_FillFindData((int)v6, (LPWIN32_FIND_DATAW)((char *)this + 48), 1);
          i;
          i = HIDA_FillFindData((int)v7, (LPWIN32_FIND_DATAW)((char *)this + 48), 1) )
    {
      if ( CFilePropSheetPage::HasUserCanceledAttributeProgressDlg(this) )
      {
        v2 = 0;
        v8 = 0;
        break;
      }
      if ( *((_DWORD *)this + 318) && (*((_BYTE *)this + 48) & 0x10) != 0 )
      {
        v2 = CFilePropSheetPage::_ApplyRecursiveFolderAttribsRetainElevatedHelper(
               this,
               (const unsigned __int16 *)dwItem1[0]);
        v8 = v2;
        SHChangeNotify(4096, 5u, dwItem1[0], 0);
      }
      else
      {
        phwnd = 0;
        IUnknown_GetWindow(*((IUnknown **)this + 9), &phwnd);
        v4 = phwnd;
        if ( !phwnd )
        {
          v4 = (HWND)*((_DWORD *)this + 335);
          phwnd = v4;
        }
        v2 = CFilePropSheetPage::_ApplyFileAttributesRetainElevatedHelper(
               this,
               (CFilePropSheetPage *)dwItem1[0],
               v4,
               &v11);
        v8 = v2;
        if ( v11 )
          SHChangeNotify(0x2000, 5u, dwItem1[0], 0);
      }
      v9 = (void (__stdcall *)(LPVOID))((char *)v9 + 1);
      v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(dwItem1);
    }
    CFilePropSheetPage::_DestroyAttributeProgressDlg(this);
    if ( v2 )
    {
      CFilePropSheetPage::_UpdateTriStateCheckboxes(this);
      qmemcpy((char *)this + 1280, (char *)this + 1308, 0x1Cu);
      v2 = v8;
    }
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 344);
    SHChangeNotify(0, 0x1000u, 0, 0);
    v13 = -1;
    if ( dwItem1[0] )
    {
      v11 = (int)dwItem1[0];
      v9 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v9, &v11);
    }
  }
  return v2;
}
