/*
 * XREFs of ?PlaceSpotlightIconAtBottomRightPosition@IconLayoutEngine@@AEAAJXZ @ 0x1801502A8
 * Callers:
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x180046FFC (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800930A4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x1801334C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@d_ea_1801334C4.c)
 *     ?IsSpotlightIconPlacedAtLocation@IconLayoutEngine@@AEAA_NW4SpotlightIconPlacedLocation@@@Z @ 0x180150198 (-IsSpotlightIconPlacedAtLocation@IconLayoutEngine@@AEAA_NW4SpotlightIconPlacedLocation@@@Z.c)
 *     ?IsSpotlightIconPresent@IconLayoutEngine@@AEAA_NXZ @ 0x18015021C (-IsSpotlightIconPresent@IconLayoutEngine@@AEAA_NXZ.c)
 */

__int64 __fastcall IconLayoutEngine::PlaceSpotlightIconAtBottomRightPosition(IconLayoutEngine *this)
{
  IconLayoutEngine *v1; // rcx
  __int64 v2; // rcx
  signed int v3; // eax
  int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl)
    || !IconLayoutEngine::IsSpotlightIconPresent(v1)
    || IconLayoutEngine::IsSpotlightIconPlacedAtLocation(v2, 1) )
  {
    return 0LL;
  }
  v3 = SHRegSetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Classes\\CLSID\\{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}",
         L"InitiallyPlaced",
         0);
  v4 = v3;
  if ( v3 >= 0 )
    v4 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x167,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v3);
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x18C,
    (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
