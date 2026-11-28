/*
 * XREFs of ?HomegroupExplorerNavigation@HomegroupTelemetry@@SGXXZ @ 0x69B8B751
 * Callers:
 *     ?Next@CUserFilesDescriptionEnum@@UAGJKPAPAUIUnknown@@PAK@Z @ 0x69B8C320 (-Next@CUserFilesDescriptionEnum@@UAGJKPAPAUIUnknown@@PAK@Z.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?get@?$static_lazy@VHomegroupLogging@@@details@wil@@QAEPAVHomegroupLogging@@P6AXXZ@Z @ 0x69B90FB5 (-get@-$static_lazy@VHomegroupLogging@@@details@wil@@QAEPAVHomegroupLogging@@P6AXXZ@Z.c)
 */

void __stdcall HomegroupTelemetry::HomegroupExplorerNavigation()
{
  _QWORD *v0; // ecx
  int v1; // ecx
  _BYTE v2[36]; // [esp+0h] [ebp-28h] BYREF

  v0 = *(_QWORD **)(wil::details::static_lazy<HomegroupLogging>::get(_lambda_30ba046b2abb0fd72384117dae788bd2_::_lambda_invoker_cdecl_)
                  + 4);
  if ( *(_DWORD *)v0 > 5u && _tlgKeywordOn(v0, 0x400000000000LL) )
    _tlgWriteTransfer_EtwEventWriteTransfer(v1, (unsigned __int8 *)byte_6986E7F5, 0, 0, 2u, (PEVENT_DATA_DESCRIPTOR)v2);
}
