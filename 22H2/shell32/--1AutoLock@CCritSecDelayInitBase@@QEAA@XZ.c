/*
 * XREFs of ??1AutoLock@CCritSecDelayInitBase@@QEAA@XZ @ 0x1800A8B18
 * Callers:
 *     CSyncIntegrationManager_CreateInstance @ 0x180014870 (CSyncIntegrationManager_CreateInstance.c)
 *     UninitializeSyncStatusCache @ 0x1800A8AAC (UninitializeSyncStatusCache.c)
 *     _CInitializeAutoPlayForegroundControl::InitializeTrustedComponentForegroundControl_::_1_::dtor$0 @ 0x1802BFB21 (_CInitializeAutoPlayForegroundControl--InitializeTrustedComponentForegroundControl_--_1_--dtor$0.c)
 *     _CInitializeAutoPlayForegroundControl::ShutdownTrustedComponentForegroundControl_::_1_::dtor$0 @ 0x1802C12AE (_CInitializeAutoPlayForegroundControl--ShutdownTrustedComponentForegroundControl_--_1_--dtor$0.c)
 *     _CDeviceEventHandler::s_LaunchDXP_::_1_::dtor$2 @ 0x1802C574A (_CDeviceEventHandler--s_LaunchDXP_--_1_--dtor$2.c)
 *     _COperationDataProvider::WriteCurrentItem_::_1_::dtor$0 @ 0x18032BE56 (_COperationDataProvider--WriteCurrentItem_--_1_--dtor$0.c)
 *     _COperationDataProvider::WriteLocations_::_1_::dtor$0 @ 0x18032BF34 (_COperationDataProvider--WriteLocations_--_1_--dtor$0.c)
 *     _CAutoplayHandler::Invoke_::_1_::dtor$4 @ 0x18036AF54 (_CAutoplayHandler--Invoke_--_1_--dtor$4.c)
 *     _CAutoplayHandler::InvokeVerb_::_1_::dtor$1 @ 0x18036B1DA (_CAutoplayHandler--InvokeVerb_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall CCritSecDelayInitBase::AutoLock::~AutoLock(LPCRITICAL_SECTION *this)
{
  LeaveCriticalSection(*this);
}
