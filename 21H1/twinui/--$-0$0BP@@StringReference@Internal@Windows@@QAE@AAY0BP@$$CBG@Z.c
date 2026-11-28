/*
 * XREFs of ??$?0$0BP@@StringReference@Internal@Windows@@QAE@AAY0BP@$$CBG@Z @ 0x101BDA45
 * Callers:
 *     ?ActivateInstance@CBrokeredAppointmentsManager@@UAGJPAPAUIInspectable@@@Z @ 0x101C17A0 (-ActivateInstance@CBrokeredAppointmentsManager@@UAGJPAPAUIInspectable@@@Z.c)
 *     ?LaunchGameOverlayWithUri@BroadcastDVRComponent@@AAEJVStringReference@Internal@Windows@@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x101DB378 (-LaunchGameOverlayWithUri@BroadcastDVRComponent@@AAEJVStringReference@Internal@Windows@@V-$ComPt.c)
 * Callees:
 *     <none>
 */

HSTRING *__thiscall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x1Eu, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  return string;
}
