/*
 * XREFs of ?Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QEBAXPEAUIDataObject@@@Z @ 0x180212F0C
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x180207B44 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x180038FA8 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     _tlgKeywordOn @ 0x180074FC8 (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x180075370 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?IsEnabled@FavoritesTelemetry@@SA_NE_K@Z @ 0x18020C864 (-IsEnabled@FavoritesTelemetry@@SA_NE_K@Z.c)
 *     ?_GetHashedIdListFromDataObject@FavoritesTelemetry@@AEBAXPEAUIDataObject@@PEAG_K@Z @ 0x18021B788 (-_GetHashedIdListFromDataObject@FavoritesTelemetry@@AEBAXPEAUIDataObject@@PEAG_K@Z.c)
 */

void __fastcall FavoritesTelemetry::Shell_Favorites_HomeFolder_DragInto_(
        FavoritesTelemetry *this,
        struct IDataObject *a2)
{
  unsigned __int64 v4; // r9
  __int64 v5; // rcx
  _DWORD *v6; // rcx
  int v7; // ecx
  __int64 v8; // r9
  __int64 v9; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 v10[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( FavoritesTelemetry::IsEnabled((__int64)this) )
  {
    FavoritesTelemetry::_GetHashedIdListFromDataObject(this, a2, v10, v4);
    v6 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                     v5,
                     _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
    if ( *v6 > 5u )
    {
      if ( tlgKeywordOn((__int64)v6, 0x200000000000LL) )
      {
        v9 = (__int64)v10;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
          v7,
          (int)&dword_1806399A4,
          0,
          v8,
          (const WCHAR **)&v9);
      }
    }
  }
}
