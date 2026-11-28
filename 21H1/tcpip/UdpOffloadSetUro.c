/*
 * XREFs of UdpOffloadSetUro @ 0x1C011AEAC
 * Callers:
 *     UdpInitializeConfig @ 0x1C011B428 (UdpInitializeConfig.c)
 *     UdpUpdateGlobalParameters @ 0x1C011B774 (UdpUpdateGlobalParameters.c)
 * Callees:
 *     <none>
 */

void __fastcall UdpOffloadSetUro(__int16 a1, char a2)
{
  if ( a1 == 2 )
  {
    if ( a2 )
      _interlockedbittestandreset(&UroDisabledMask, 2u);
    else
      _interlockedbittestandset(&UroDisabledMask, 2u);
  }
  else
  {
    if ( a1 != 23 )
      return;
    if ( a2 )
      _interlockedbittestandreset(&UroDisabledMask, 3u);
    else
      _interlockedbittestandset(&UroDisabledMask, 3u);
  }
  _InterlockedIncrement(&UdpUsoEpoch);
}
