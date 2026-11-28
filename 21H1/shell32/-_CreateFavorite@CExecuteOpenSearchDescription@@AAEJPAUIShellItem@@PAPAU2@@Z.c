/*
 * XREFs of ?_CreateFavorite@CExecuteOpenSearchDescription@@AAEJPAUIShellItem@@PAPAU2@@Z @ 0x69C9BC3F
 * Callers:
 *     ?Execute@CExecuteOpenSearchDescription@@UAGJXZ @ 0x69C9B8C0 (-Execute@CExecuteOpenSearchDescription@@UAGJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _GetParentAndChildIDListFromItem@16 @ 0x698CAD8F (_GetParentAndChildIDListFromItem@16.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?ReparseRelativeIDListInternal@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@0W4ReparseRelativeIdListFlags@@PAUIBindCtx@@PAPAU2@@Z @ 0x6993F130 (-ReparseRelativeIDListInternal@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@0W4Repars.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _SHBindToObjectByName@12 @ 0x69A663A1 (_SHBindToObjectByName@12.c)
 *     _SHCreateLinksEx@28 @ 0x69A74B50 (_SHCreateLinksEx@28.c)
 */

HRESULT __thiscall CExecuteOpenSearchDescription::_CreateFavorite(
        CExecuteOpenSearchDescription *this,
        struct IShellItem *a2,
        struct IShellItem **a3)
{
  HRESULT ParentAndChildIDListFromItem; // esi
  int v5; // ecx
  PWSTR v6; // eax
  LPCITEMIDLIST v8; // [esp+14h] [ebp-30h] BYREF
  LPCITEMIDLIST pidl; // [esp+18h] [ebp-2Ch] BYREF
  LPVOID pv; // [esp+1Ch] [ebp-28h] BYREF
  CIDLDataObj *v11; // [esp+20h] [ebp-24h] BYREF
  void *ppv; // [esp+24h] [ebp-20h] BYREF
  int v13; // [esp+28h] [ebp-1Ch] BYREF
  PWSTR ppszPath; // [esp+2Ch] [ebp-18h] BYREF
  IShellFolder *psfParent[4]; // [esp+30h] [ebp-14h] BYREF
  int v16; // [esp+40h] [ebp-4h]

  ppszPath = 0;
  v16 = 0;
  ParentAndChildIDListFromItem = SHGetKnownFolderPath(&FOLDERID_Links, 0x8000u, 0, &ppszPath);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    v11 = 0;
    LOBYTE(v16) = 1;
    ParentAndChildIDListFromItem = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **), struct IShellItem *, _DWORD, const GUID *, GUID *, CIDLDataObj **))a2->lpVtbl->BindToHandler)(
                                     a2->lpVtbl->BindToHandler,
                                     a2,
                                     0,
                                     &BHID_DataObject,
                                     &_GUID_0000010e_0000_0000_c000_000000000046,
                                     &v11);
    if ( ParentAndChildIDListFromItem >= 0 )
    {
      ParentAndChildIDListFromItem = SHCreateLinksEx(
                                       *((HWND *)this + 18),
                                       *((_DWORD *)this + 1),
                                       ppszPath,
                                       v11,
                                       0,
                                       (int)&pidl,
                                       1);
      if ( ParentAndChildIDListFromItem >= 0 )
      {
        ppv = 0;
        LOBYTE(v16) = 2;
        ParentAndChildIDListFromItem = SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
        if ( ParentAndChildIDListFromItem >= 0 )
        {
          v13 = 0;
          LOBYTE(v16) = 3;
          ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                           (_DWORD **)ppv,
                                           (int)&_GUID_000214e6_0000_0000_c000_000000000046,
                                           &v13,
                                           &pv);
          if ( ParentAndChildIDListFromItem >= 0 )
          {
            psfParent[0] = 0;
            LOBYTE(v16) = 4;
            ParentAndChildIDListFromItem = SHBindToObjectByName((void **)psfParent);
            if ( ParentAndChildIDListFromItem >= 0 )
            {
              ParentAndChildIDListFromItem = ReparseRelativeIDListInternal(
                                               (_DWORD **)v13,
                                               (unsigned __int16 *)pv,
                                               v5,
                                               psfParent[0],
                                               1,
                                               0,
                                               (LPVOID *)&v8);
              if ( ParentAndChildIDListFromItem >= 0 )
              {
                ParentAndChildIDListFromItem = SHCreateItemWithParent(
                                                 0,
                                                 psfParent[0],
                                                 v8,
                                                 &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                                 (void **)a3);
                CoTaskMemFree((LPVOID)v8);
              }
            }
            CoTaskMemFree(pv);
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)psfParent);
          }
          LOBYTE(v16) = 2;
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v13);
        }
        CoTaskMemFree((LPVOID)pidl);
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v11);
  }
  v16 = 5;
  v6 = ppszPath;
  ppszPath = 0;
  CoTaskMemFree(v6);
  return ParentAndChildIDListFromItem;
}
