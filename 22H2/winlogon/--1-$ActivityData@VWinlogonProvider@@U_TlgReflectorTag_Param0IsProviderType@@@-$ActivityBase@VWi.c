/*
 * XREFs of ??1?$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x14003F0B0
 * Callers:
 *     ??1?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x14003F074 (--1-$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsPr.c)
 *     ?reset@?$shared_object@V?$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x140044F60 (-reset@-$shared_object@V-$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140029E74 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x14003F3F4 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1400450E4 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0IAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x140077678 (--$_tlgWriteActivityAutoStop@$0IAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WinlogonProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<WinlogonProvider,_TlgReflectorTag_Param0IsProviderType>(
        _DWORD *a1)
{
  __int64 v2; // rcx
  _QWORD *v3; // rax

  wil::details::shared_buffer::reset((wil::details::shared_buffer *)(a1 + 56));
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = wil::details::static_lazy<WinlogonProvider>::get(
           v2,
           _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<140737488355328,5>(v3[1], a1 + 2);
  }
  *a1 = 3;
}
