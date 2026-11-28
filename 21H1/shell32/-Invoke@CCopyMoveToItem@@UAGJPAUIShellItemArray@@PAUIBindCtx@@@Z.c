/*
 * XREFs of ?Invoke@CCopyMoveToItem@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C73BD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryCurrentView@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698B1FC9 (-IUnknown_QueryCurrentView@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?IUnknown_GetParentWindow@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698FE78B (-IUnknown_GetParentWindow@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIShellItemArray@@@Z @ 0x69A3E53E (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4.c)
 *     ?_EnsureDestination@CCopyMoveToItem@@AAEJPAUHWND__@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C74692 (-_EnsureDestination@CCopyMoveToItem@@AAEJPAUHWND__@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_PerformCopyMove@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@_NPAUIDataObject@@PAUIUnknown@@@Z @ 0x69C74AB0 (-_PerformCopyMove@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@_NPAUIDataObject@@PAUIUnknown@@@Z.c)
 */

int __stdcall CCopyMoveToItem::Invoke(CCopyMoveToItem *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int v3; // edx
  int v4; // esi
  const struct _ITEMIDLIST_ABSOLUTE *v5; // eax
  void *v6; // eax
  const struct _GUID *v8; // [esp+0h] [ebp-34h]
  struct IDataObject *v9; // [esp+0h] [ebp-34h]
  void **v10; // [esp+4h] [ebp-30h]
  struct IUnknown *v11; // [esp+4h] [ebp-30h]
  HWND v12; // [esp+14h] [ebp-20h] BYREF
  struct IUnknown ppvOut; // [esp+18h] [ebp-1Ch] BYREF
  HWND v14; // [esp+1Ch] [ebp-18h] BYREF
  LPVOID pv; // [esp+20h] [ebp-14h] BYREF
  int v16; // [esp+30h] [ebp-4h]

  v3 = 40977;
  if ( !*((_BYTE *)this + 12) )
    v3 = 40978;
  Fire_ExplorerTelemetryFromSiteWithShellItemArray(*((IUnknown **)this - 1), v3, *((_DWORD *)this - 1), a2);
  v4 = -2147024809;
  if ( a2 )
  {
    v12 = 0;
    ppvOut.__vftable = 0;
    v16 = 0;
    if ( IUnknown_QueryCurrentView(
           &_GUID_000214e3_0000_0000_c000_000000000046,
           *((IUnknown **)this - 1),
           &ppvOut,
           v8,
           v10) >= 0 )
      IUnknown_GetParentWindow((IUnknown *)ppvOut.__vftable, &v12);
    pv = 0;
    LOBYTE(v16) = 1;
    v4 = CCopyMoveToItem::_EnsureDestination(
           (CCopyMoveToItem *)((char *)this - 8),
           v12,
           (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    if ( v4 >= 0 )
    {
      v14 = 0;
      LOBYTE(v16) = 2;
      v5 = (const struct _ITEMIDLIST_ABSOLUTE *)((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, IBindCtx *, const GUID *const, const IID *const, void **), struct IShellItemArray *, struct IBindCtx *, const GUID *, GUID *, HWND *))a2->lpVtbl->BindToHandler)(
                                                  a2->lpVtbl->BindToHandler,
                                                  a2,
                                                  a3,
                                                  &BHID_DataObject,
                                                  &_GUID_0000010e_0000_0000_c000_000000000046,
                                                  &v14);
      v4 = (int)v5;
      if ( (int)v5 >= 0 )
      {
        LOBYTE(v5) = *((_BYTE *)this + 12);
        v4 = _PerformCopyMove(v5, v14, *((_DWORD *)this - 1), v9, v11);
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v14);
    }
    LOBYTE(v16) = 3;
    v6 = pv;
    pv = 0;
    CoTaskMemFree(v6);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
  }
  return v4;
}
