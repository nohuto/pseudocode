/*
 * XREFs of ?get_IsApplicable@CSlideshowAdvancedLink@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18011BF20
 * Callers:
 *     <none>
 * Callees:
 *     ??$SlideshowAdvancedLinkGetIsApplicable@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z @ 0x18011F87C (--$SlideshowAdvancedLinkGetIsApplicable@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z.c)
 *     ?ShouldHideSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x180131590 (-ShouldHideSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowAdvancedLink::get_IsApplicable(
        SystemSettings::Personalization::CSlideshowAdvancedLink *this,
        bool *a2)
{
  bool v3; // al
  bool v5; // [rsp+38h] [rbp+10h] BYREF

  v3 = !SystemSettings::Personalization::CSlideshowSingleton::ShouldHideSlideshowUI(this);
  *a2 = v3;
  v5 = v3;
  PersonalizeSettingsTelemetry::SlideshowAdvancedLinkGetIsApplicable<bool>(&v5);
  return 0LL;
}
