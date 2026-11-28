/*
 * XREFs of ??$?0$$T$$T@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAA@$$QEAU?$pair@$$T$$T@1@PEAPEAX@Z @ 0x180061C4C
 * Callers:
 *     ??0BroadcastDVRComponent@@QEAA@XZ @ 0x1800619D4 (--0BroadcastDVRComponent@@QEAA@XZ.c)
 * Callees:
 *     ??$_Resetp@UBroadcastDVRActiveAppInfo@@@?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AEAAXPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18002F3C4 (--$_Resetp@UBroadcastDVRActiveAppInfo@@@-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AEAAXPEAU.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>(
        _QWORD *a1)
{
  _QWORD *v2; // rcx

  *a1 = 0LL;
  v2 = a1 + 1;
  *v2 = 0LL;
  v2[1] = 0LL;
  std::shared_ptr<BroadcastDVRActiveAppInfo>::_Resetp<BroadcastDVRActiveAppInfo>(v2);
  return a1;
}
