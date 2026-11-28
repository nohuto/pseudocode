/*
 * XREFs of ?RuntimeClassInitialize@MiracastDeviceChallenge@@QAEJPBGPAUIMiracastDeviceChallengeListener@@@Z @ 0x10376423
 * Callers:
 *     ??$MakeAndInitialize@VMiracastDeviceChallenge@@UIMiracastDeviceChallenge@@AAY0BAE@GPAVAvailableMiracastDeviceEnumerator@@@Details@WRL@Microsoft@@YGJPAPAUIMiracastDeviceChallenge@@AAY0BAE@G$$QAPAVAvailableMiracastDeviceEnumerator@@@Z @ 0x1037494F (--$MakeAndInitialize@VMiracastDeviceChallenge@@UIMiracastDeviceChallenge@@AAY0BAE@GPAVAvailableM.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??4?$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z @ 0x100D5E16 (--4-$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x1021DD2A (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 */

int __thiscall MiracastDeviceChallenge::RuntimeClassInitialize(
        MiracastDeviceChallenge *this,
        unsigned __int16 *a2,
        struct IMiracastDeviceChallengeListener *a3)
{
  int v4; // edi

  Microsoft::WRL::ComPtr<ID2D1DeviceContext>::operator=((int *)this + 10, (int)a3);
  v4 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
         (_DWORD *)this + 7,
         a2,
         (unsigned int *)0xFFFFFFFF);
  if ( v4 < 0 )
    (*(void (__thiscall **)(_DWORD, MiracastDeviceChallenge *))(*(_DWORD *)this + 12))(
      *(_DWORD *)(*(_DWORD *)this + 12),
      this);
  return v4;
}
