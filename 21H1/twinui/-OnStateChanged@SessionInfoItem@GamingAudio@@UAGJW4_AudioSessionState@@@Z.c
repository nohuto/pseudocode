/*
 * XREFs of ?OnStateChanged@SessionInfoItem@GamingAudio@@UAGJW4_AudioSessionState@@@Z @ 0x10279D00
 * Callers:
 *     <none>
 * Callees:
 *     ?RelaySessionExpired@SessionInfoItem@GamingAudio@@QAEXXZ @ 0x10279D7B (-RelaySessionExpired@SessionInfoItem@GamingAudio@@QAEXXZ.c)
 */

int __stdcall GamingAudio::SessionInfoItem::OnStateChanged(
        GamingAudio::SessionInfoItem *this,
        enum _AudioSessionState a2)
{
  if ( a2 == AudioSessionStateExpired )
    GamingAudio::SessionInfoItem::RelaySessionExpired(this);
  return 0;
}
