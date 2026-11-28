/*
 * XREFs of ??1Iterator@?$ObjectArrayAdapterImpl@UIGlobalRudeWindowNotifications@@V?$ComPtr@UIGlobalRudeWindowNotifications@@@WRL@Microsoft@@@details@@QAE@XZ @ 0x100EF220
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_8842728252f68735f6beddf0c8684da1___ @ 0x100D3345 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_8842728252f68735f6beddf0c8684da1___.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_2445903255c5f53313c12ffa7b5c6136___ @ 0x100D38C8 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_2445903255c5f53313c12ffa7b5c6136___.c)
 *     _lambda_0977243bea4f39b7edb18907775748fa_::operator() @ 0x100D4BB4 (_lambda_0977243bea4f39b7edb18907775748fa_--operator().c)
 *     ??0?$function@$$A6GXABH@Z@wistd@@QAE@$$QAV01@@Z @ 0x100EF190 (--0-$function@$$A6GXABH@Z@wistd@@QAE@$$QAV01@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall details::ObjectArrayAdapterImpl<IGlobalRudeWindowNotifications,Microsoft::WRL::ComPtr<IGlobalRudeWindowNotifications>>::Iterator::~Iterator(
        int *this)
{
  return Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(this + 1);
}
