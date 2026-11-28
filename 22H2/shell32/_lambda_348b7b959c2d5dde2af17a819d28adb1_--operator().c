/*
 * XREFs of _lambda_348b7b959c2d5dde2af17a819d28adb1_::operator() @ 0x180488708
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_348b7b959c2d5dde2af17a819d28adb1___::DoInvoke @ 0x1804897E0 (CSafeElementProxy--InvokeHelper__lambda_348b7b959c2d5dde2af17a819d28adb1___--DoInvoke.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1801FAD88 (WPP_SF_Dd.c)
 *     ?SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x18048C484 (-SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITE.c)
 */

CPublishedItemsService **__fastcall lambda_348b7b959c2d5dde2af17a819d28adb1_::operator()(unsigned int *a1, __int64 a2)
{
  CPublishedItemsService **result; // rax
  __int64 v5; // rdi
  __int64 v6; // rax
  unsigned int v7; // [rsp+20h] [rbp-18h]

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v7 = a1[2];
    result = (CPublishedItemsService **)WPP_SF_Dd(
                                          *((_QWORD *)WPP_GLOBAL_Control + 2),
                                          0x49u,
                                          (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
                                          a1[1]);
  }
  v5 = *(_QWORD *)(a2 + 16);
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 280LL))(v5);
    result = (CPublishedItemsService **)(*(__int64 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v6 + 80LL))(
                                          v6,
                                          IndividualConflictsDialogHWNDElement::Class);
    if ( (_BYTE)result )
      return (CPublishedItemsService **)IndividualConflictsDialogHWNDElement::SetGlobalItemState(
                                          v5,
                                          *a1,
                                          a1[1],
                                          a1[2],
                                          v7);
  }
  return result;
}
