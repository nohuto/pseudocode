/*
 * XREFs of ??$InitialNavToDefaultLocation@PEBGW4NavigationTarget@@@FileExplorerTelemetry@@SAX$$QEAPEBG$$QEAW4NavigationTarget@@@Z @ 0x18041AC7C
 * Callers:
 *     ?Execute@COpenDefaultLocationCommand@@UEAAJXZ @ 0x18041B0E0 (-Execute@COpenDefaultLocationCommand@@UEAAJXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x180075370 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1802D6940 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 */

int __fastcall FileExplorerTelemetry::InitialNavToDefaultLocation<unsigned short const *,enum NavigationTarget>(
        __int64 *a1,
        _DWORD *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  _DWORD *v7; // rcx
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  v4 = wil::details::static_lazy<FileExplorerLogging>::get(
         (__int64)a1,
         _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
  v7 = (_DWORD *)v4[1];
  if ( *v7 > 5u )
  {
    LODWORD(v9) = *a2;
    v10 = *a1;
    LODWORD(v4) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
                    (__int64)v7,
                    (unsigned __int8 *)dword_1806401D2,
                    v5,
                    v6,
                    (const WCHAR **)&v10,
                    (__int64)&v9);
  }
  return (int)v4;
}
