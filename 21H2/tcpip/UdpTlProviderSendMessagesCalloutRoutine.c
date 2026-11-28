/*
 * XREFs of UdpTlProviderSendMessagesCalloutRoutine @ 0x1C00795D0
 * Callers:
 *     <none>
 * Callees:
 *     UdpSendMessages @ 0x1C0079600 (UdpSendMessages.c)
 */

void __fastcall UdpTlProviderSendMessagesCalloutRoutine(PKSPIN_LOCK *Parameter)
{
  *((_DWORD *)Parameter + 4) = UdpSendMessages(*Parameter);
}
