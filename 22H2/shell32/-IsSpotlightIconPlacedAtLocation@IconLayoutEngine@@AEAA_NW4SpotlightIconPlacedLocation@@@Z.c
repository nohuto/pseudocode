/*
 * XREFs of ?IsSpotlightIconPlacedAtLocation@IconLayoutEngine@@AEAA_NW4SpotlightIconPlacedLocation@@@Z @ 0x180150198
 * Callers:
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x180046FFC (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ?PlaceSpotlightIconAtBottomRightPosition@IconLayoutEngine@@AEAAJXZ @ 0x1801502A8 (-PlaceSpotlightIconAtBottomRightPosition@IconLayoutEngine@@AEAAJXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800614DC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility@@@details@wil@@QEAA_NXZ @ 0x1801305C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility@@@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightVisibilityContainment@@@details@wil@@QEAA_NXZ @ 0x180143BA8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightVisibilityContain.c)
 */

bool __fastcall IconLayoutEngine::IsSpotlightIconPlacedAtLocation(__int64 a1, int a2)
{
  bool result; // al
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  result = (wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::GetImpl'::`2'::impl)
         || wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightVisibilityContainment>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightVisibilityContainment>::GetImpl'::`2'::impl))
        && (v4 = 0,
            SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Classes\\CLSID\\{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}",
              L"PlacedLocation",
              &v4) >= 0)
        && v4 == a2;
  return result;
}
