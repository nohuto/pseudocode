/*
 * XREFs of ??9Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QAE_NABV012@@Z @ 0x100E4A16
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_8842728252f68735f6beddf0c8684da1___ @ 0x100D3345 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_8842728252f68735f6beddf0c8684da1___.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_7e4a89f1503c2d09a2daf284783c7d44___ @ 0x10119294 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_7e4a89f1503c2d09a2daf284783c7d44___.c)
 * Callees:
 *     <none>
 */

bool __thiscall details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::operator!=(
        _DWORD *this,
        _DWORD *a2)
{
  return *this != *a2 || this[2] != a2[2];
}
