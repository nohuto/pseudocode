/*
 * XREFs of ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z @ 0x18020F300
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180041D94 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??1?$CComPtr@UIInternetZoneManager@@@ATL@@QEAA@XZ @ 0x180121A48 (--1-$CComPtr@UIInternetZoneManager@@@ATL@@QEAA@XZ.c)
 *     wil::details::lambda_call__lambda_6bb68361dc6418e1317d146250e0b049___::_lambda_call__lambda_6bb68361dc6418e1317d146250e0b049___ @ 0x180121A88 (wil--details--lambda_call__lambda_6bb68361dc6418e1317d146250e0b049___--_lambda_call__lambda_6bb6.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_AddToRecentDocs@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x180215A40 (-_AddToRecentDocs@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x180217930 (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x180218934 (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x180219E68 (-_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDefView::OnEndLabelEdit(__int64 a1, struct IItem *a2, const unsigned __int16 *a3, int a4)
{
  int v8; // esi
  __int64 v9; // rcx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // r9
  int v11; // eax
  unsigned int v12; // eax
  int v13; // edi
  struct _ITEMIDLIST_RELATIVE *v14; // rcx
  struct _ITEMIDLIST_RELATIVE *v16; // [rsp+30h] [rbp-50h] BYREF
  __int64 v17; // [rsp+38h] [rbp-48h] BYREF
  int v18; // [rsp+40h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v21[2]; // [rsp+58h] [rbp-28h] BYREF
  char v22; // [rsp+68h] [rbp-18h]

  v8 = 0;
  v9 = 0LL;
  v17 = 0LL;
  v10 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 904);
  if ( v10 )
  {
    v11 = (**v10)(*(_QWORD *)(a1 + 904), &GUID_73bf2165_b51d_44a2_b3d0_56b2ade5d2c7, &v17);
    v9 = v17;
  }
  else
  {
    v11 = -2147467259;
  }
  v18 = v11;
  if ( v11 >= 0 && v9 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 24LL))(v9, 1LL);
  v21[0] = &v18;
  v21[1] = &v17;
  v22 = 1;
  v12 = *(_DWORD *)(a1 + 472) & 0xFFFFFFDF;
  *(_DWORD *)(a1 + 472) = v12;
  v13 = 0;
  v16 = 0LL;
  if ( a3 && *a3 )
  {
    ppvOut = 0LL;
    if ( (v12 & 0x100000) != 0 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             *(IUnknown **)(a1 + 224),
             (const GUID *const)&SID_SNavigateOnNew,
             &GUID_00000000_0000_0000_c000_000000000046,
             &ppvOut) >= 0 )
        v8 = 1;
    }
    v13 = CDefView::_ExecuteRename((CDefView *)(a1 - 328), a2, a3, (unsigned int)v10, &v16);
    if ( v13 >= 0 && v16 )
    {
      if ( v8 )
      {
        pv = 0LL;
        if ( (int)SHILCombine(
                    *(const ITEMIDLIST **)(a1 + 392),
                    (const ITEMIDLIST *)v16,
                    (struct _ITEMIDLIST_ABSOLUTE **)&pv) >= 0 )
          CDefView::_BrowseToIDList((CDefView *)(a1 - 328), (const struct _ITEMIDLIST_ABSOLUTE *)pv, 0);
        CoTaskMemFree(pv);
      }
      else
      {
        CDefView::_DelaySelectAndPositionItem((CDefView *)(a1 - 328), v16, 0x19u, 1, 0LL);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)(a1 + 256));
  if ( v13 >= 0 && !a4 )
    CDefView::_AddToRecentDocs((CDefView *)(a1 - 328), v16);
  v14 = v16;
  v16 = 0LL;
  CoTaskMemFree(v14);
  wil::details::lambda_call__lambda_6bb68361dc6418e1317d146250e0b049___::_lambda_call__lambda_6bb68361dc6418e1317d146250e0b049___((__int64)v21);
  ATL::CComPtr<IInternetZoneManager>::~CComPtr<IInternetZoneManager>(&v17);
  return (unsigned int)v13;
}
