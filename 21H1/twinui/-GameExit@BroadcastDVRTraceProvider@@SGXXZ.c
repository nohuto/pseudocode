/*
 * XREFs of ?GameExit@BroadcastDVRTraceProvider@@SGXXZ @ 0x101DA2EB
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x100BA3D0 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW.c)
 * Callees:
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?get@?$static_lazy@VBroadcastDVRTraceProvider@@@details@wil@@QAEPAVBroadcastDVRTraceProvider@@P6AXXZ@Z @ 0x1011F79F (-get@-$static_lazy@VBroadcastDVRTraceProvider@@@details@wil@@QAEPAVBroadcastDVRTraceProvider@@P6.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __stdcall BroadcastDVRTraceProvider::GameExit()
{
  _QWORD *v0; // ecx
  int v1; // ecx
  _BYTE v2[36]; // [esp+0h] [ebp-28h] BYREF

  v0 = (_QWORD *)*((_DWORD *)wil::details::static_lazy<BroadcastDVRTraceProvider>::get(_lambda_19559242ce1293294c58ee6e44dc5ff0_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *(_DWORD *)v0 > 5u && _tlgKeywordOn(v0, 0x200000000000LL) )
    _tlgWriteTransfer_EventWriteTransfer(v1, (unsigned __int8 *)byte_1005119D, 0, 0, 2u, (PEVENT_DATA_DESCRIPTOR)v2);
}
