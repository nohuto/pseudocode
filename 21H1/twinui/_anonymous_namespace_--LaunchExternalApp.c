/*
 * XREFs of _anonymous_namespace_::LaunchExternalApp @ 0x10251789
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AAEJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x10251B2E (-LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AAEJW4PenWorkspaceVerb@Exper.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_IntegrateWhiteboardApp@@@details@wil@@QAE_NXZ @ 0x1013BF72 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_IntegrateWhiteboardApp@@@.c)
 */

char __thiscall anonymous_namespace_::LaunchExternalApp(unsigned int *this)
{
  const unsigned __int16 *v2; // [esp+0h] [ebp-8h]
  unsigned int *pvData; // [esp+4h] [ebp-4h] BYREF

  SHRegGetDWORD(
    L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\CustomSketchApp",
    HKEY_LOCAL_MACHINE,
    (const WCHAR *)&stru_10082028,
    &pvData,
    v2,
    pvData);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_IntegrateWhiteboardApp>::__private_IsEnabledPreCheck(`wil::Feature<__WilFeatureTraits_Feature_IntegrateWhiteboardApp>::GetImpl'::`2'::impl);
  return 0;
}
