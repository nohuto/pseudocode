/*
 * XREFs of ??0Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QAE@QAV12@I@Z @ 0x100E4006
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_8842728252f68735f6beddf0c8684da1___ @ 0x100D3345 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_8842728252f68735f6beddf0c8684da1___.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_2445903255c5f53313c12ffa7b5c6136___ @ 0x100D38C8 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_2445903255c5f53313c12ffa7b5c6136___.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_7e4a89f1503c2d09a2daf284783c7d44___ @ 0x10119294 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_7e4a89f1503c2d09a2daf284783c7d44___.c)
 * Callees:
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@AAEXXZ @ 0x100E403D (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V-$ComPtr@UIImmersiveMon.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

_DWORD *__thiscall details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::Iterator(
        _DWORD *this,
        int a2,
        int a3)
{
  *this = a3;
  this[1] = 0;
  this[2] = a2;
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::GetCurrentObject(this);
  return this;
}
