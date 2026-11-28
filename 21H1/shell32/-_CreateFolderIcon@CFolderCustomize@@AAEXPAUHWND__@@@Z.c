/*
 * XREFs of ?_CreateFolderIcon@CFolderCustomize@@AAEXPAUHWND__@@@Z @ 0x69AADAA5
 * Callers:
 *     ?_InitDialog@CFolderCustomize@@AAEXPAUHWND__@@@Z @ 0x69AAE36C (-_InitDialog@CFolderCustomize@@AAEXPAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHMapPIDLToSystemImageListIndex@12 @ 0x698AA870 (_SHMapPIDLToSystemImageListIndex@12.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     _SHGetImageList@12 @ 0x69952310 (_SHGetImageList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z @ 0x69A2AEF2 (-ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z.c)
 */

void __thiscall CFolderCustomize::_CreateFolderIcon(LPCITEMIDLIST *this, HWND a2)
{
  unsigned int v2; // [esp+0h] [ebp-30h]
  HICON v3; // [esp+4h] [ebp-2Ch]
  int piIndexSel; // [esp+10h] [ebp-20h] BYREF
  HWND v5; // [esp+14h] [ebp-1Ch] BYREF
  void *ppv; // [esp+18h] [ebp-18h] BYREF
  LPCITEMIDLIST ppidlLast[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v8; // [esp+2Ch] [ebp-4h]

  ppv = 0;
  v8 = 0;
  if ( SHBindToFolderIDListParentEx(0, this[3], 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv, ppidlLast) >= 0
    && SHMapPIDLToSystemImageListIndex((IShellFolder *)ppv, ppidlLast[0], &piIndexSel) >= 0 )
  {
    ppidlLast[0] = 0;
    LOBYTE(v8) = 1;
    if ( SHGetImageList(0, &_GUID_46eb5926_582e_4017_9fdf_e8998daa0950, (void **)ppidlLast) >= 0
      && (*(int (__thiscall **)(_DWORD, LPCITEMIDLIST, int, _DWORD, HWND *))(*(_DWORD *)ppidlLast[0] + 40))(
           *(_DWORD *)(*(_DWORD *)ppidlLast[0] + 40),
           ppidlLast[0],
           piIndexSel,
           0,
           &v5) >= 0 )
    {
      ReplaceDlgIcon(v5, v2, v3);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppidlLast);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
}
