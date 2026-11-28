/*
 * XREFs of ??$?0$0P@@StringReference@Internal@Windows@@QAE@AAY0P@$$CBG@Z @ 0x100B13B5
 * Callers:
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YGJPAUIApplicationActivationManagerPriv@@PBG11W4ACTIVATEOPTIONSINTERNAL@@PAUHMONITOR__@@PAUICoreWindowFactory@Core@UI@Windows@@PAK@Z @ 0x100B10D6 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YGJPAUIApplicationActivationManagerPriv@@.c)
 *     ?LaunchDeviceHandler@CAutoPlayUI@@UAGJPBG00@Z @ 0x101C9BD0 (-LaunchDeviceHandler@CAutoPlayUI@@UAGJPBG00@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__thiscall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0xEu, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  return string;
}
