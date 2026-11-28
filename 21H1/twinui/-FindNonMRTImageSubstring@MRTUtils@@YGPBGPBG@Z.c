/*
 * XREFs of ?FindNonMRTImageSubstring@MRTUtils@@YGPBGPBG@Z @ 0x103FF18B
 * Callers:
 *     ?CreateIconFromImagePath@@YGJPAVAppInfo@@PBGPAPAUHICON__@@@Z @ 0x10365F25 (-CreateIconFromImagePath@@YGJPAVAppInfo@@PBGPAPAUHICON__@@@Z.c)
 *     ?ProcessMRTFilePath@MRTUtils@@YGJPAUIMrtResourceManager@@PBGPAW4DEVICE_SCALE_FACTOR@@PBW4TILE_DUI_TEMPLATE@@PAW4TILE_THEME_SELECTOR@@11PAPAGPA_N@Z @ 0x103FF2AA (-ProcessMRTFilePath@MRTUtils@@YGJPAUIMrtResourceManager@@PBGPAW4DEVICE_SCALE_FACTOR@@PBW4TILE_DU.c)
 * Callees:
 *     <none>
 */

const WCHAR *__thiscall MRTUtils::FindNonMRTImageSubstring(const WCHAR *ecx0)
{
  const WCHAR *v1; // esi
  _WORD *v2; // edx
  int v4; // ecx

  v1 = ecx0;
  v2 = ecx0 + 1;
  while ( *ecx0++ )
    ;
  v4 = ecx0 - v2;
  if ( v4 > 11 )
    v4 = 11;
  if ( CompareStringOrdinal(L"ms-appx:///", 11, v1, v4, 1) == 2 )
    v1 += 11;
  return v1;
}
