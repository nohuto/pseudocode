/*
 * XREFs of ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x180039AC4
 * Callers:
 *     ?IsEnabled@DesktopPersonalizationTelemetry@@SA_NE_K@Z @ 0x180036998 (-IsEnabled@DesktopPersonalizationTelemetry@@SA_NE_K@Z.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x180038ED8 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?IsEnabled@Shell32LoggingTelemetry@@SA_NE_K@Z @ 0x1800390B4 (-IsEnabled@Shell32LoggingTelemetry@@SA_NE_K@Z.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x1800399F4 (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAX_NPEBDPEAD@Z @ 0x18012FBBC (-ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAX_NPEBDPEAD@Z.c)
 *     ?IsEnabled@FavoritesTelemetry@@SA_NE_K@Z @ 0x18020C864 (-IsEnabled@FavoritesTelemetry@@SA_NE_K@Z.c)
 *     ?IsEnabled@FileExplorerLogging@@SA_NE_K@Z @ 0x18020C888 (-IsEnabled@FileExplorerLogging@@SA_NE_K@Z.c)
 *     ?IsEnabled@CommonPeopleTelemetry@@SA_NE_K@Z @ 0x18034D204 (-IsEnabled@CommonPeopleTelemetry@@SA_NE_K@Z.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180496238 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180074FC8 (_tlgKeywordOn.c)
 */

char __fastcall wil::TraceLoggingProvider::IsEnabled_(wil::TraceLoggingProvider *this, unsigned __int8 a2)
{
  _DWORD *v2; // rcx
  char v3; // r9

  v2 = (_DWORD *)*((_QWORD *)this + 1);
  v3 = 0;
  if ( v2 && (unsigned int)a2 < *v2 )
    return (unsigned __int8)tlgKeywordOn(v2, 0LL) != 0;
  return v3;
}
