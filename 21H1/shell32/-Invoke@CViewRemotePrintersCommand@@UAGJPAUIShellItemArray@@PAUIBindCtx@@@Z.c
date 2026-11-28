/*
 * XREFs of ?Invoke@CViewRemotePrintersCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9A410
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ParseRelativeNameFromParentIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAUIBindCtx@@PAPAU1@@Z @ 0x69A9AF31 (-ParseRelativeNameFromParentIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAUIBindCtx@@PAPAU1@@Z.c)
 *     ?_GetFolderFromSelection@CViewRemotePrintersCommand@@AAEJPAUIShellItemArray@@PAPAUIShellFolder@@@Z @ 0x69A9D24A (-_GetFolderFromSelection@CViewRemotePrintersCommand@@AAEJPAUIShellItemArray@@PAPAUIShellFolder@@.c)
 */

HRESULT __stdcall CViewRemotePrintersCommand::Invoke(IUnknown **this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HRESULT FolderFromSelection; // esi
  const struct _ITEMIDLIST_ABSOLUTE *v4; // ecx
  LPITEMIDLIST v6; // [esp-4h] [ebp-34h]
  struct IBindCtx *v7; // [esp+0h] [ebp-30h]
  struct _ITEMIDLIST_ABSOLUTE **v8; // [esp+4h] [ebp-2Ch]
  LPVOID pv; // [esp+10h] [ebp-20h] BYREF
  void *ppvOut; // [esp+14h] [ebp-1Ch] BYREF
  IUnknown *punk; // [esp+18h] [ebp-18h] BYREF
  LPITEMIDLIST ppidl; // [esp+1Ch] [ebp-14h] BYREF
  int v13; // [esp+2Ch] [ebp-4h]

  punk = 0;
  v13 = 0;
  FolderFromSelection = CViewRemotePrintersCommand::_GetFolderFromSelection(
                          (CViewRemotePrintersCommand *)&punk,
                          a2,
                          (struct IShellFolder **)&punk);
  if ( FolderFromSelection >= 0 )
  {
    if ( !punk )
      FolderFromSelection = -2147467259;
    if ( FolderFromSelection >= 0 )
    {
      ppidl = 0;
      FolderFromSelection = SHGetIDListFromObject(punk, &ppidl);
      if ( FolderFromSelection >= 0 )
      {
        pv = 0;
        LOBYTE(v13) = 2;
        FolderFromSelection = ParseRelativeNameFromParentIDList(v4, (const unsigned __int16 *)&pv, v7, v8);
        if ( FolderFromSelection >= 0 )
        {
          ppvOut = 0;
          LOBYTE(v13) = 3;
          FolderFromSelection = IUnknown_QueryService(
                                  *(this - 1),
                                  (const GUID *const)&SID_STopLevelBrowser,
                                  &_GUID_000214e2_0000_0000_c000_000000000046,
                                  &ppvOut);
          if ( FolderFromSelection >= 0 )
            FolderFromSelection = (*(int (__thiscall **)(_DWORD, void *, LPVOID, int))(*(_DWORD *)ppvOut + 44))(
                                    *(_DWORD *)(*(_DWORD *)ppvOut + 44),
                                    ppvOut,
                                    pv,
                                    1);
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
        }
        LOBYTE(v13) = 4;
        CoTaskMemFree(pv);
      }
      LOBYTE(v13) = 5;
      v6 = ppidl;
      ppidl = 0;
      CoTaskMemFree(v6);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&punk);
  return FolderFromSelection;
}
