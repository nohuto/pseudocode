/*
 * XREFs of ??0EnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QAE@PAUDeviceDisplayItem@@PAUIMiracastDeviceChallenge@@_N@Z @ 0x10374AAE
 * Callers:
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AAEXPAUDeviceDisplayItem@@@Z @ 0x10374D7E (-HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AAEXPAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 */

AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *__thiscall AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo::EnumeratedMiracastDeviceInfo(
        AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *this,
        struct DeviceDisplayItem *a2,
        struct IMiracastDeviceChallenge *a3,
        bool a4)
{
  AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *result; // eax

  *(_DWORD *)this = a2;
  if ( a2 )
    _InterlockedIncrement((volatile signed __int32 *)a2 + 1323);
  *((_DWORD *)this + 1) = a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 1);
  *((_BYTE *)this + 8) = a4;
  result = this;
  *((_BYTE *)this + 9) = 0;
  return result;
}
