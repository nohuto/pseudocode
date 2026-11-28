/*
 * XREFs of ?GetTypeForTracelogging@IconGridItem@@SGPBGPBGW4IconItemFlags@@@Z @ 0x699A71F8
 * Callers:
 *     ?ToString@IconGridItem@@QBEJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x699A7625 (-ToString@IconGridItem@@QBEJAAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?HashParsingName@DesktopIconLayoutTelemetry@@SGJIPBGW4IconItemFlags@@PAPAG@Z @ 0x699A76CC (-HashParsingName@DesktopIconLayoutTelemetry@@SGJIPBGW4IconItemFlags@@PAPAG@Z.c)
 * Callees:
 *     <none>
 */

LPWSTR __fastcall IconGridItem::GetTypeForTracelogging(const WCHAR *a1, char a2)
{
  LPWSTR result; // eax

  if ( (a2 & 2) != 0 )
    return (LPWSTR)L"folder";
  result = PathFindExtensionW(a1);
  if ( !*result )
    return L"no_ext";
  return result;
}
