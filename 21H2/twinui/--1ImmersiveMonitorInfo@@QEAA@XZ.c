/*
 * XREFs of ??1ImmersiveMonitorInfo@@QEAA@XZ @ 0x1802C2BE0
 * Callers:
 *     _CImmersiveMonitorManager::_SetProxyHost_::_1_::dtor$0 @ 0x1800FAA74 (_CImmersiveMonitorManager--_SetProxyHost_--_1_--dtor$0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall ImmersiveMonitorInfo::~ImmersiveMonitorInfo(ImmersiveMonitorInfo *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
}
