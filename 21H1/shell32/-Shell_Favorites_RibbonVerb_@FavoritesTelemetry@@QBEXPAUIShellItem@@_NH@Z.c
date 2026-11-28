/*
 * XREFs of ?Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QBEXPAUIShellItem@@_NH@Z @ 0x69B11CED
 * Callers:
 *     ??$Shell_Favorites_RibbonVerb@PAUIShellItem@@_NH@FavoritesTelemetry@@SGX$$QAPAUIShellItem@@$$QA_N$$QAH@Z @ 0x69B107E4 (--$Shell_Favorites_RibbonVerb@PAUIShellItem@@_NH@FavoritesTelemetry@@SGX$$QAPAUIShellItem@@$$QA_.c)
 * Callees:
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x6991CDAE (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetHashFromShellItem@FileExplorerTelemetryDesktop@@IBEJPAUIShellItem@@PAGI@Z @ 0x69A3EE62 (-GetHashFromShellItem@FileExplorerTelemetryDesktop@@IBEJPAUIShellItem@@PAGI@Z.c)
 *     ?get@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QAEPAVFavoritesTelemetry@@P6AXXZ@Z @ 0x69A523B1 (-get@-$static_lazy@VFavoritesTelemetry@@@details@wil@@QAEPAVFavoritesTelemetry@@P6AXXZ@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapperByVal@$03@@4@Z @ 0x69B10829 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider.c)
 */

void __thiscall FavoritesTelemetry::Shell_Favorites_RibbonVerb_(
        FavoritesTelemetry *this,
        IUnknown *punk,
        bool a3,
        int a4)
{
  wil::TraceLoggingProvider *v5; // eax
  unsigned int v6; // ecx
  _QWORD *v7; // ecx
  int v8; // ecx
  unsigned __int8 v9; // [esp-Ch] [ebp-234h]
  unsigned __int64 v10; // [esp-8h] [ebp-230h]
  int v11; // [esp+Ch] [ebp-21Ch] BYREF
  int v12; // [esp+10h] [ebp-218h] BYREF
  int v13; // [esp+14h] [ebp-214h] BYREF
  unsigned __int16 v14[262]; // [esp+18h] [ebp-210h] BYREF

  v5 = (wil::TraceLoggingProvider *)wil::details::static_lazy<FavoritesTelemetry>::get(_lambda_eda4fde42ecfc1f933f9878650a1cd5d_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v5, v9, v10) )
  {
    FileExplorerTelemetryDesktop::GetHashFromShellItem(this, punk, v14, v6);
    v7 = (_QWORD *)*((_DWORD *)FileExplorerLogging::Instance() + 1);
    if ( *(_DWORD *)v7 > 5u && _tlgKeywordOn(v7, 0x200000000000LL) )
    {
      v11 = a4;
      v12 = a3;
      v13 = (int)v14;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v8,
        (unsigned __int8 *)&byte_6986DA3F,
        v8,
        v8,
        (const WCHAR **)&v13,
        (const WCHAR *)&v12,
        (const WCHAR *)&v11);
    }
  }
}
