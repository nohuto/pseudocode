/*
 * XREFs of ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z @ 0x18003F0B8
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x18003E990 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?IUnknown_SetCookie@@YAJPEAUIUnknown@@K@Z @ 0x18003F244 (-IUnknown_SetCookie@@YAJPEAUIUnknown@@K@Z.c)
 *     ?_UpdateTextFilter@CDefView@@AEAAXXZ @ 0x18003F2A4 (-_UpdateTextFilter@CDefView@@AEAAXXZ.c)
 *     ?_GetResultShape@CDefView@@AEAAJPEAPEAUIResultShape@@@Z @ 0x18003F2E0 (-_GetResultShape@CDefView@@AEAAJPEAPEAUIResultShape@@@Z.c)
 *     ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z @ 0x18003F3D0 (-_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItem.c)
 *     ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z @ 0x18004AF34 (-_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropert.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::_CreateCollection(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        struct IUnknown **a5,
        _DWORD *a6)
{
  int CollectionFactory; // ebx
  __int64 v9; // r8
  struct IUnknown *v10; // rcx
  struct ICondition *v12; // [rsp+50h] [rbp-29h] BYREF
  struct IUnknown *v13; // [rsp+58h] [rbp-21h] BYREF
  struct IResultShape *v14; // [rsp+60h] [rbp-19h] BYREF
  __int64 v15; // [rsp+68h] [rbp-11h] BYREF
  struct _tagpropertykey v16; // [rsp+70h] [rbp-9h] BYREF

  *a5 = 0LL;
  *a6 = 0;
  v15 = 0LL;
  CollectionFactory = CDefView::_CreateCollectionFactory(a1);
  if ( CollectionFactory >= 0 )
  {
    v14 = 0LL;
    CollectionFactory = CDefView::_GetResultShape((CDefView *)a1, &v14);
    if ( CollectionFactory >= 0 )
    {
      CDefView::_UpdateTextFilter((CDefView *)a1);
      CollectionFactory = CDefView::_BuildConditionForCollection(
                            (CDefView *)a1,
                            *(struct IItemFilter **)(a1 + 960),
                            &v12,
                            &v16);
      if ( CollectionFactory >= 0 )
      {
        v13 = 0LL;
        if ( (a2 & 0x10) != 0 )
          v9 = 0LL;
        else
          v9 = *(_QWORD *)(a1 + 1232);
        CollectionFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, struct IResultShape *, struct ICondition *, struct _tagpropertykey *, GUID *, struct IUnknown **))(*(_QWORD *)v15 + 24LL))(
                              v15,
                              0LL,
                              v9,
                              v14,
                              v12,
                              &v16,
                              &GUID_39651294_8f5c_452a_9dcb_75ea630399e4,
                              &v13);
        if ( CollectionFactory >= 0 )
        {
          IUnknown_SetCookie(v13, *(_DWORD *)(a1 + 1124));
          IUnknown_SetCookie(*(struct IUnknown **)(a1 + 536), *(_DWORD *)(a1 + 1124));
          CollectionFactory = ((__int64 (__fastcall *)(struct IUnknown *, _DWORD *))v13->lpVtbl[2].QueryInterface)(
                                v13,
                                a6);
          if ( CollectionFactory >= 0 )
          {
            v10 = v13;
            *a5 = v13;
            ((void (__fastcall *)(struct IUnknown *))v10->lpVtbl->AddRef)(v10);
          }
        }
        SafeRelease<IShellView>((__int64 *)&v12);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v13);
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v14);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v15);
  return (unsigned int)CollectionFactory;
}
