/*
 * XREFs of ??$?0$0CN@@StringReference@Internal@Windows@@QAE@AAY0CN@$$CBG@Z @ 0x10108D01
 * Callers:
 *     _anonymous_namespace_::GetStickyNotesMajorAndMinorApplicationVersionNumber @ 0x10108AB4 (_anonymous_namespace_--GetStickyNotesMajorAndMinorApplicationVersionNumber.c)
 *     ?SubscribeToServices@ComponentUIPlugin@@UAGJPAUIServiceProvider@@@Z @ 0x101F0450 (-SubscribeToServices@ComponentUIPlugin@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AAEJXZ @ 0x10313CB5 (-CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AAEJXZ.c)
 *     ?TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YGJPBG0@Z @ 0x10352DA2 (-TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YGJPBG0@.c)
 *     ?GetAppDisplayNameFromPackageFamilyName@StoreFrontHelperUtils@@YGJPBGAAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x103A9375 (-GetAppDisplayNameFromPackageFamilyName@StoreFrontHelperUtils@@YGJPBGAAVHString@Wrappers@WRL@Mic.c)
 * Callees:
 *     <none>
 */

HSTRING *__thiscall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x2Cu, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  return string;
}
