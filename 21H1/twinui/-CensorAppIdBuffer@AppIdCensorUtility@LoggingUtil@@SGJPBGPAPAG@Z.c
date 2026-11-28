/*
 * XREFs of ?CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SGJPBGPAPAG@Z @ 0x103D0D94
 * Callers:
 *     ?StartActivity@LoadIconW@ImmersiveIconsLoggingTelemetry@@QAEXPBG@Z @ 0x103D2C29 (-StartActivity@LoadIconW@ImmersiveIconsLoggingTelemetry@@QAEXPBG@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x100B4DE0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?CensorWebAppId@AppIdCensorUtility@LoggingUtil@@CGXPBG0PAPAG@Z @ 0x103D0E08 (-CensorWebAppId@AppIdCensorUtility@LoggingUtil@@CGXPBG0PAPAG@Z.c)
 */

int __fastcall LoggingUtil::AppIdCensorUtility::CensorAppIdBuffer(const WCHAR *a1, unsigned __int16 *a2)
{
  int v4; // edi
  LPWSTR FileNameW; // eax
  const unsigned __int16 *v7; // [esp+0h] [ebp-10h]
  unsigned __int16 **v8; // [esp+4h] [ebp-Ch]
  int v9; // [esp+Ch] [ebp-4h] BYREF

  v4 = 0;
  *(_DWORD *)a2 = 0;
  if ( a1 )
  {
    if ( FindStringOrdinal(0x100000u, a1, -1, L"Microsoft.Edge.", 15, 0) < 0 )
    {
      if ( PathIsFileSpecW(a1) )
        FileNameW = (LPWSTR)a1;
      else
        FileNameW = PathFindFileNameW(a1);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v9,
        FileNameW,
        0xFFFFFFFF);
      *(_DWORD *)a2 = v9;
    }
    else
    {
      LoggingUtil::AppIdCensorUtility::CensorWebAppId(a2, v7, v8);
    }
  }
  if ( !*(_DWORD *)a2 && a1 )
    return -2147467259;
  return v4;
}
