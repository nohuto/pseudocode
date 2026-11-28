/*
 * XREFs of ?OOBECriticalFailure@ShellInfraCriticalFailureProvider@@SGXXZ @ 0x69C91E8A
 * Callers:
 *     ?ShowShellInfrastuctureCriticalFailureDialog@@YGXI@Z @ 0x69C92360 (-ShowShellInfrastuctureCriticalFailureDialog@@YGXI@Z.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?get@?$static_lazy@VShellInfraCriticalFailureProvider@@@details@wil@@QAEPAVShellInfraCriticalFailureProvider@@P6AXXZ@Z @ 0x69C92779 (-get@-$static_lazy@VShellInfraCriticalFailureProvider@@@details@wil@@QAEPAVShellInfraCriticalFai.c)
 */

void __stdcall ShellInfraCriticalFailureProvider::OOBECriticalFailure()
{
  _QWORD *v0; // ecx
  int v1; // ecx
  _BYTE v2[36]; // [esp+0h] [ebp-28h] BYREF

  v0 = *(_QWORD **)(wil::details::static_lazy<ShellInfraCriticalFailureProvider>::get(_lambda_62eb18f04f5311a635134c1ea3d8cc24_::_lambda_invoker_cdecl_)
                  + 4);
  if ( *(_DWORD *)v0 > 5u && _tlgKeywordOn(v0, 0x400000000000LL) )
    _tlgWriteTransfer_EtwEventWriteTransfer(v1, (unsigned __int8 *)&word_69872C52, 0, 0, 2u, (PEVENT_DATA_DESCRIPTOR)v2);
}
