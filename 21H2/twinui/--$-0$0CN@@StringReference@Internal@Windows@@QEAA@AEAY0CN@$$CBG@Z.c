/*
 * XREFs of ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x18005EF28
 * Callers:
 *     _anonymous_namespace_::GetStickyNotesMajorAndMinorApplicationVersionNumber @ 0x18005ECFC (_anonymous_namespace_--GetStickyNotesMajorAndMinorApplicationVersionNumber.c)
 *     ?SubscribeToServices@ComponentUIPlugin@@UEAAJPEAUIServiceProvider@@@Z @ 0x18019D420 (-SubscribeToServices@ComponentUIPlugin@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x18030ACB0 (-CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 *     ?TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YAJPEBG0@Z @ 0x18035BCD0 (-TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YAJPEBG0.c)
 *     ?GetAppDisplayNameFromPackageFamilyName@StoreFrontHelperUtils@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x1803CC264 (-GetAppDisplayNameFromPackageFamilyName@StoreFrontHelperUtils@@YAJPEBGAEAVHString@Wrappers@WRL@M.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x2Cu, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
