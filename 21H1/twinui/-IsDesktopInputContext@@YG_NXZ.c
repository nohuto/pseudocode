/*
 * XREFs of ?IsDesktopInputContext@@YG_NXZ @ 0x100D2CC9
 * Callers:
 *     ?OnMessage@BroadcastDVRComponent@@UAGJIIJ@Z @ 0x100D2BC0 (-OnMessage@BroadcastDVRComponent@@UAGJIIJ@Z.c)
 *     ?OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z @ 0x100D8560 (-OnMessage@CImmersiveHotkeyNotification@@UAGJIIJ@Z.c)
 * Callees:
 *     ?GetUserInputContext@Holographic@Shell@Internal@Windows@@YGJPAW4UserInputContext@1234@@Z @ 0x100D2D40 (-GetUserInputContext@Holographic@Shell@Internal@Windows@@YGJPAW4UserInputContext@1234@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HolographicDesktopHotkeyFunctionalityHiding@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1012F6AA (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_HolographicDesktopHotkeyFunctionalityHidi.c)
 *     ?GetUserDisplayContext@Holographic@Shell@Internal@Windows@@YGJPAW4UserDisplayContext@1234@@Z @ 0x101DACA4 (-GetUserDisplayContext@Holographic@Shell@Internal@Windows@@YGJPAW4UserDisplayContext@1234@@Z.c)
 */

char __thiscall IsDesktopInputContext(void *this)
{
  void *UserInputContext; // eax
  void *UserDisplayContext; // eax
  Windows::Internal::Shell::Holographic *v4; // [esp+0h] [ebp-10h]
  Windows::Internal::Shell::Holographic *v5; // [esp+0h] [ebp-10h]
  unsigned int v6; // [esp+0h] [ebp-10h]
  enum Windows::Internal::Shell::Holographic::UserInputContext *v7; // [esp+4h] [ebp-Ch]
  char *v8; // [esp+4h] [ebp-Ch]
  const char *v9; // [esp+4h] [ebp-Ch]
  int v10; // [esp+8h] [ebp-8h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HolographicDesktopHotkeyFunctionalityHiding>::ReportUsage(
    1,
    this,
    this);
  v10 = 0;
  UserInputContext = (void *)Windows::Internal::Shell::Holographic::GetUserInputContext(v4, v7);
  if ( (int)UserInputContext < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"internal\\Shell\\private\\inc\\InputContextHelper.h",
      UserInputContext,
      (unsigned int)v5,
      v8,
      0);
  if ( !v10 )
    return 1;
  UserDisplayContext = (void *)Windows::Internal::Shell::Holographic::GetUserDisplayContext(
                                 v5,
                                 (enum Windows::Internal::Shell::Holographic::UserDisplayContext *)v8);
  if ( (int)UserDisplayContext < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"internal\\Shell\\private\\inc\\InputContextHelper.h",
      UserDisplayContext,
      v6,
      v9,
      v10);
  return 0;
}
