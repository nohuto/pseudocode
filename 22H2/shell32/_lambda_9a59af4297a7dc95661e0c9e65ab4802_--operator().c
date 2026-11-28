/*
 * XREFs of _lambda_9a59af4297a7dc95661e0c9e65ab4802_::operator() @ 0x1804887B0
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_9a59af4297a7dc95661e0c9e65ab4802___::DoInvoke @ 0x180489820 (CSafeElementProxy--InvokeHelper__lambda_9a59af4297a7dc95661e0c9e65ab4802___--DoInvoke.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180006380 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180031308 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801FAD28 (WPP_SF_d.c)
 *     SafeFreeConflictItemMetadata @ 0x1804111B8 (SafeFreeConflictItemMetadata.c)
 *     ?SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@2@Z @ 0x18048B824 (-SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_C.c)
 *     ?SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x18048BDD8 (-SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_9a59af4297a7dc95661e0c9e65ab4802_::operator()(unsigned int *a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  CMarshaledInterface *v6; // rcx
  CMarshaledInterface *v7; // rcx
  void *v9; // [rsp+30h] [rbp-28h] BYREF
  void *v10; // [rsp+38h] [rbp-20h] BYREF

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x42u,
      (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      a1[1]);
  }
  v4 = *(_QWORD *)(a2 + 16);
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 280LL))(v4);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v5 + 80LL))(
           v5,
           IndividualConflictsDialogHWNDElement::Class) )
    {
      v9 = 0LL;
      v6 = (CMarshaledInterface *)(*((_QWORD *)a1 + 12) + 8LL);
      v10 = 0LL;
      if ( *(_QWORD *)v6 )
      {
        if ( (int)CMarshaledInterface::_Unmarshal(v6, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v10, 1) >= 0 )
        {
          v7 = (CMarshaledInterface *)(*((_QWORD *)a1 + 13) + 8LL);
          v9 = 0LL;
          if ( *(_QWORD *)v7 )
          {
            if ( (int)CMarshaledInterface::_Unmarshal(v7, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v9, 1) >= 0 )
            {
              IndividualConflictsDialogHWNDElement::SetConflictData(v4, *a1, a1[1], a1 + 2, v10, v9);
              IndividualConflictsDialogHWNDElement::SetConflictItemState(v4, *a1, a1[1], 1LL, a1[22]);
              IndividualConflictsDialogHWNDElement::SetConflictItemState(v4, *a1, a1[1], 2LL, a1[23]);
            }
          }
        }
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v9);
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v10);
    }
  }
  SafeFreeConflictItemMetadata((__int64)(a1 + 2));
  return SafeFreeConflictItemMetadata((__int64)(a1 + 12));
}
