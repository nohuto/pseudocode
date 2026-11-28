/*
 * XREFs of ?Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QBEXPAUIDataObject@@@Z @ 0x69A45B78
 * Callers:
 *     ??$Shell_Favorites_HomeFolder_DragInto@AAPAUIDataObject@@@FavoritesTelemetry@@SGXAAPAUIDataObject@@@Z @ 0x69A39FFC (--$Shell_Favorites_HomeFolder_DragInto@AAPAUIDataObject@@@FavoritesTelemetry@@SGXAAPAUIDataObjec.c)
 * Callees:
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x6991CDAE (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@@Z @ 0x69A27BE1 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT.c)
 *     ?_GetHashedIdListFromDataObject@FavoritesTelemetry@@ABEXPAUIDataObject@@PAGI@Z @ 0x69A4C869 (-_GetHashedIdListFromDataObject@FavoritesTelemetry@@ABEXPAUIDataObject@@PAGI@Z.c)
 *     ?get@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QAEPAVFavoritesTelemetry@@P6AXXZ@Z @ 0x69A523B1 (-get@-$static_lazy@VFavoritesTelemetry@@@details@wil@@QAEPAVFavoritesTelemetry@@P6AXXZ@Z.c)
 */

void __thiscall FavoritesTelemetry::Shell_Favorites_HomeFolder_DragInto_(
        FavoritesTelemetry *this,
        struct IDataObject *a2)
{
  wil::TraceLoggingProvider *v3; // eax
  unsigned int v4; // ecx
  _QWORD *v5; // ecx
  int v6; // ecx
  unsigned __int8 v7; // [esp-Ch] [ebp-22Ch]
  unsigned __int64 v8; // [esp-8h] [ebp-228h]
  int v9; // [esp+Ch] [ebp-214h] BYREF
  unsigned __int16 v10[262]; // [esp+10h] [ebp-210h] BYREF

  v3 = (wil::TraceLoggingProvider *)wil::details::static_lazy<FavoritesTelemetry>::get(_lambda_eda4fde42ecfc1f933f9878650a1cd5d_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v3, v7, v8) )
  {
    FavoritesTelemetry::_GetHashedIdListFromDataObject(this, a2, v10, v4);
    v5 = (_QWORD *)*((_DWORD *)FileExplorerLogging::Instance() + 1);
    if ( *(_DWORD *)v5 > 5u && _tlgKeywordOn(v5, 0x200000000000LL) )
    {
      v9 = (int)v10;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        v6,
        (unsigned __int8 *)&word_69869172,
        0,
        v6,
        (const WCHAR **)&v9);
    }
  }
}
