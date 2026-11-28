/*
 * XREFs of _AddLinkPage@12 @ 0x69C4B26E
 * Callers:
 *     _FileSystem_AddPages@12 @ 0x69B81C80 (_FileSystem_AddPages@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     _SHGetUIObjectFromFullPIDL@16 @ 0x6996A49B (_SHGetUIObjectFromFullPIDL@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Create_LinkPropData@@YGPAULINKPROP_DATA@@XZ @ 0x69C49B02 (-Create_LinkPropData@@YGPAULINKPROP_DATA@@XZ.c)
 *     ?Release_LinkPropData@@YGJPAULINKPROP_DATA@@@Z @ 0x69C49B30 (-Release_LinkPropData@@YGJPAULINKPROP_DATA@@@Z.c)
 *     ?ShouldAddLinkPage@@YGHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C49C18 (-ShouldAddLinkPage@@YGHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _CreatePropertySheetPageW@4 @ 0x69CEE15A (_CreatePropertySheetPageW@4.c)
 *     _DestroyPropertySheetPage@4 @ 0x69CEE25B (_DestroyPropertySheetPage@4.c)
 */

int __fastcall AddLinkPage(
        LPCITEMIDLIST pidl,
        int (__thiscall *a2)(_DWORD, HPROPSHEETPAGE, unsigned int),
        unsigned int a3)
{
  struct LINKPROP_DATA *LinkPropData; // esi
  HPROPSHEETPAGE v6; // eax
  struct _PSP *v7; // edi
  SIZE_T v9; // [esp-4h] [ebp-58h]
  unsigned int v10; // [esp+0h] [ebp-54h]
  unsigned int *v11; // [esp+4h] [ebp-50h]
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [esp+10h] [ebp-44h] BYREF

  if ( ShouldAddLinkPage(pidl) )
  {
    if ( SHGetUIObjectFromFullPIDL(
           pidl,
           0,
           (int)&_GUID_000214f9_0000_0000_c000_000000000046,
           &constPropSheetPagePointer.hbmHeader) >= 0 )
    {
      LODWORD(v9) = 1092;
      if ( LocalAlloc(0x40u, v9) )
      {
        LinkPropData = Create_LinkPropData();
        if ( LinkPropData )
        {
          constPropSheetPagePointer.hInstance = g_hinst;
          constPropSheetPagePointer.hIcon = 0;
          constPropSheetPagePointer.pszTitle = 0;
          memset(&constPropSheetPagePointer.pfnCallback, 0, 20);
          constPropSheetPagePointer.dwSize = 56;
          constPropSheetPagePointer.dwFlags = 128;
          constPropSheetPagePointer.pszTemplate = (LPCWSTR)1040;
          constPropSheetPagePointer.pfnDlgProc = (DLGPROC)_LinkDlgProc;
          constPropSheetPagePointer.lParam = __PAIR64__(_LinkPrshtCallback, (unsigned int)LinkPropData);
          SHGetNameAndFlagsW((IBindCtx_vtbl *)0x8000, pidl, (LPWSTR)LinkPropData + 26, 0x104u, 0, v10, v11);
          *((_DWORD *)LinkPropData + 6) = -1;
          *((_DWORD *)LinkPropData + 1) = constPropSheetPagePointer.hbmHeader;
          v6 = CreatePropertySheetPageW(&constPropSheetPagePointer);
          v7 = v6;
          if ( v6 )
          {
            if ( a2(a2, v6, a3) )
              return 1;
            DestroyPropertySheetPage(v7);
          }
          Release_LinkPropData((int)LinkPropData);
        }
        LocalFree(LinkPropData);
      }
    }
  }
  return 0;
}
