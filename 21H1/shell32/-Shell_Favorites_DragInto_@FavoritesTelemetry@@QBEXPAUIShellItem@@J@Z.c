/*
 * XREFs of ?Shell_Favorites_DragInto_@FavoritesTelemetry@@QBEXPAUIShellItem@@J@Z @ 0x69B11C4C
 * Callers:
 *     ?Drop@CPFDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69B11270 (-Drop@CPFDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x6991CDAE (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetHashFromShellItem@FileExplorerTelemetryDesktop@@IBEJPAUIShellItem@@PAGI@Z @ 0x69A3EE62 (-GetHashFromShellItem@FileExplorerTelemetryDesktop@@IBEJPAUIShellItem@@PAGI@Z.c)
 *     ?get@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QAEPAVFavoritesTelemetry@@P6AXXZ@Z @ 0x69A523B1 (-get@-$static_lazy@VFavoritesTelemetry@@@details@wil@@QAEPAVFavoritesTelemetry@@P6AXXZ@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapperByVal@$03@@@Z @ 0x69ADD48E (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@.c)
 */

void __thiscall FavoritesTelemetry::Shell_Favorites_DragInto_(FavoritesTelemetry *this, IUnknown *punk, int a3)
{
  wil::TraceLoggingProvider *v4; // eax
  unsigned int v5; // ecx
  _QWORD *v6; // ecx
  int v7; // ecx
  unsigned __int8 v8; // [esp-Ch] [ebp-22Ch]
  unsigned __int64 v9; // [esp-8h] [ebp-228h]
  int StackCookie; // [esp+8h] [ebp-218h] BYREF
  const WCHAR *StackCookie_4; // [esp+Ch] [ebp-214h] BYREF
  unsigned __int16 v12[262]; // [esp+10h] [ebp-210h] BYREF

  v4 = (wil::TraceLoggingProvider *)wil::details::static_lazy<FavoritesTelemetry>::get(_lambda_eda4fde42ecfc1f933f9878650a1cd5d_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v4, v8, v9) )
  {
    FileExplorerTelemetryDesktop::GetHashFromShellItem(this, punk, v12, v5);
    v6 = (_QWORD *)*((_DWORD *)FileExplorerLogging::Instance() + 1);
    if ( *(_DWORD *)v6 > 5u && _tlgKeywordOn(v6, 0x200000000000LL) )
    {
      StackCookie = a3;
      StackCookie_4 = v12;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v7,
        (unsigned __int8 *)byte_6986DA95,
        v7,
        v7,
        &StackCookie_4,
        (const WCHAR *)&StackCookie);
    }
  }
}
