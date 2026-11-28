/*
 * XREFs of ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CB680
 * Callers:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x180069E10 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21___ @ 0x18008FBB0 (SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21___.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18010F6C4 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z @ 0x180141378 (-_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z.c)
 *     ?IsDesktopSpotlightDefaultFallbackImage@@YAJPEBGPEA_N@Z @ 0x180149F14 (-IsDesktopSpotlightDefaultFallbackImage@@YAJPEBGPEA_N@Z.c)
 *     ?ReplaceChars@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z @ 0x18029C730 (-ReplaceChars@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z.c)
 *     ?GetCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_KXZ @ 0x1802A59A0 (-GetCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_KXZ.c)
 *     ComputeUserHash @ 0x1802A7F20 (ComputeUserHash.c)
 *     ?ComputeRecommendedHandler@@YAJPEBG000PEAPEAG@Z @ 0x180367D9C (-ComputeRecommendedHandler@@YAJPEBG000PEAPEAG@Z.c)
 *     ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x180408BEC (-ComputeUserHash@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetSizeMax@CByValueOperationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x18040B750 (-GetSizeMax@CByValueOperationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x18041BA5C (-TrimWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NX.c)
 *     ?GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YAJPEBGPEAPEAG1@Z @ 0x18049456C (-GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@Y.c)
 *     ?get_CommandId@CItemCommandBase@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1804C0D90 (-get_CommandId@CItemCommandBase@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Glyph@CItemCommandBase@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1804C0E30 (-get_Glyph@CItemCommandBase@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Label@CItemCommandBase@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1804C0F00 (-get_Label@CItemCommandBase@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z @ 0x1804E7364 (-Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z.c)
 *     ?_OverrideSortOrder@CLocalMetadataResultsTask@@AEAAJPEAUIObjectCollection@@PEAPEAU2@@Z @ 0x180529BB4 (-_OverrideSortOrder@CLocalMetadataResultsTask@@AEAAJPEAUIObjectCollection@@PEAPEAU2@@Z.c)
 *     ?GetOfflineRegLocationSubKey@@YAJPEAUHKEY__@@PEBGPEAUIMigrationContext@@PEAPEAG@Z @ 0x1805466BC (-GetOfflineRegLocationSubKey@@YAJPEAUHKEY__@@PEBGPEAUIMigrationContext@@PEAPEAG@Z.c)
 *     s_DrawThemeTextPPIAware @ 0x180599024 (s_DrawThemeTextPPIAware.c)
 *     s_OnMeasureItem @ 0x18059A070 (s_OnMeasureItem.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(
        _QWORD *a1)
{
  __int64 result; // rax

  result = -1LL;
  if ( a1[1] == -1LL )
  {
    if ( *a1 )
    {
      do
        ++result;
      while ( *(_WORD *)(*a1 + 2 * result) );
    }
    else
    {
      result = 0LL;
    }
    a1[1] = result;
  }
  return result;
}
