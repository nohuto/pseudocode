/*
 * XREFs of UdpTlProviderSendMessagesCalloutRoutine @ 0x1C0022D70
 * Callers:
 *     <none>
 * Callees:
 *     UdpSendMessages @ 0x1C0022DA0 (UdpSendMessages.c)
 */

void __fastcall UdpTlProviderSendMessagesCalloutRoutine(PKSPIN_LOCK *Parameter)
{
  *((_DWORD *)Parameter + 4) = UdpSendMessages(*Parameter);
}
