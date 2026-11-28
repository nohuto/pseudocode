/*
 * XREFs of ?_HandleAcquireDeviceSource@CDevicesFlow@@AAEJPAV?$ComPtr@UIDeviceElementSource@@@WRL@Microsoft@@PA_NPAPAUIDeviceElementSource@@@Z @ 0x1036FA66
 * Callers:
 *     ?AcquireDeviceSource@CDevicesFlow@@UAGJW4DEVICESFLOW_FLAGS@@PA_NPAPAUIDeviceElementSource@@@Z @ 0x1036E800 (-AcquireDeviceSource@CDevicesFlow@@UAGJW4DEVICESFLOW_FLAGS@@PA_NPAPAUIDeviceElementSource@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 */

int __stdcall CDevicesFlow::_HandleAcquireDeviceSource(LPVOID *ppv, _BYTE *a2, _DWORD *a3)
{
  int v3; // ebx
  LPVOID v4; // eax

  v3 = 0;
  *a2 = 0;
  *a3 = 0;
  if ( !*ppv
    && CoCreateInstance(
         &_GUID_022ba4be_26c9_495b_8829_1cdd5946720c,
         0,
         1u,
         &_GUID_b9b4a649_f323_4214_afff_2db147d15ae1,
         ppv) >= 0 )
  {
    *a2 = 1;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)ppv);
  v4 = *ppv;
  *a3 = *ppv;
  if ( !v4 )
    return -2147467259;
  return v3;
}
