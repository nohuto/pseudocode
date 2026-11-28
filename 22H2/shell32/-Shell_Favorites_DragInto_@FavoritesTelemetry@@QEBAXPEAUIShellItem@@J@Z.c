/*
 * XREFs of ?Shell_Favorites_DragInto_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@J@Z @ 0x1803169D4
 * Callers:
 *     ?Drop@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180315E70 (-Drop@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180074FC8 (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x180075370 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z @ 0x1802097E8 (-GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z.c)
 *     ?IsEnabled@FavoritesTelemetry@@SA_NE_K@Z @ 0x18020C864 (-IsEnabled@FavoritesTelemetry@@SA_NE_K@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1802D6940 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 */

void __fastcall FavoritesTelemetry::Shell_Favorites_DragInto_(FavoritesTelemetry *this, IUnknown *punk, int a3)
{
  __int64 v6; // rcx
  _DWORD *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // [rsp+30h] [rbp-238h] BYREF
  __int64 v12; // [rsp+38h] [rbp-230h] BYREF
  unsigned __int16 v13[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( FavoritesTelemetry::IsEnabled((__int64)this) )
  {
    FileExplorerTelemetryDesktop::GetHashFromShellItem(this, punk, v13);
    v7 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                     v6,
                     _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
    if ( *v7 > 5u )
    {
      if ( tlgKeywordOn((__int64)v7, 0x200000000000LL) )
      {
        LODWORD(v11) = a3;
        v12 = (__int64)v13;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
          v8,
          (unsigned __int8 *)dword_18063E440,
          v9,
          v10,
          (const WCHAR **)&v12,
          (__int64)&v11);
      }
    }
  }
}
