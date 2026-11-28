/*
 * XREFs of ?CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SGJPBGPAPAG@Z @ 0x69C38125
 * Callers:
 *     ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QAEXPBG0W4PINNEDLISTMODIFYCALLER@@@Z @ 0x69C3A29D (-PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QAEXPBG0W4PINNEDLISTMODIFYCALLER@@@Z.c)
 *     ?PinnedListPlaceholderProcessed@PinningActivity@TaskbarPinningTelemetry@@QAEXPBG_N@Z @ 0x69C3A3F8 (-PinnedListPlaceholderProcessed@PinningActivity@TaskbarPinningTelemetry@@QAEXPBG_N@Z.c)
 *     ?PinnedListRemoved@PinningActivity@TaskbarPinningTelemetry@@QAEXPBG000W4PINNEDLISTMODIFYCALLER@@@Z @ 0x69C3A4A1 (-PinnedListRemoved@PinningActivity@TaskbarPinningTelemetry@@QAEXPBG000W4PINNEDLISTMODIFYCALLER@@.c)
 *     ?TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QAEXPBGW4PINNEDLISTMODIFYCALLER@@@Z @ 0x69C3B1F5 (-TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QAEXPBGW4PINNEDLISTMODIFYCALLER@@@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69937D80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?CensorWebAppId@AppIdCensorUtility@LoggingUtil@@CGXPBG0PAPAG@Z @ 0x69C38237 (-CensorWebAppId@AppIdCensorUtility@LoggingUtil@@CGXPBG0PAPAG@Z.c)
 */

int __fastcall LoggingUtil::AppIdCensorUtility::CensorAppIdBuffer(const WCHAR *a1, unsigned __int16 *a2)
{
  WCHAR *FileNameW; // esi
  int v4; // edi
  const unsigned __int16 *v6; // [esp+0h] [ebp-10h]
  unsigned __int16 **v7; // [esp+4h] [ebp-Ch]
  int v8; // [esp+Ch] [ebp-4h] BYREF

  FileNameW = (WCHAR *)a1;
  v4 = 0;
  *(_DWORD *)a2 = 0;
  if ( a1 )
  {
    if ( FindStringOrdinal(0x100000u, a1, -1, L"Microsoft.Edge.", 15, 0) < 0 )
    {
      if ( !PathIsFileSpecW(FileNameW) )
        FileNameW = PathFindFileNameW(FileNameW);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v8,
        (char *)FileNameW,
        0xFFFFFFFF);
      *(_DWORD *)a2 = v8;
    }
    else
    {
      LoggingUtil::AppIdCensorUtility::CensorWebAppId(a2, v6, v7);
    }
    if ( !*(_DWORD *)a2 )
      return -2147467259;
  }
  return v4;
}
