/*
 * XREFs of ?Initialize@CDeviceSettingsProvider@@AAEJK@Z @ 0x1035B207
 * Callers:
 *     ?IsSupported@CDeviceSettingsProvider@@UAGJKPBGPAH@Z @ 0x1035B410 (-IsSupported@CDeviceSettingsProvider@@UAGJKPBGPAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InitializeProcessInformation@CDeviceSettingsProvider@@AAEJK@Z @ 0x1035B286 (-InitializeProcessInformation@CDeviceSettingsProvider@@AAEJK@Z.c)
 */

HRESULT __thiscall CDeviceSettingsProvider::Initialize(CDeviceSettingsProvider *this, unsigned int a2)
{
  HRESULT Instance; // edx
  int *v4; // esi
  int v5; // edi
  PCWSTR StringRawBuffer; // eax
  int v7; // eax

  Instance = CDeviceSettingsProvider::InitializeProcessInformation(this, a2);
  if ( Instance >= 0 )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 6);
    Instance = CoCreateInstance(
                 &CLSID_DeviceAccessPolicyManager,
                 0,
                 1u,
                 &_GUID_02a175a2_f59b_4490_8008_da0592239633,
                 (LPVOID *)this + 6);
    if ( Instance >= 0 )
    {
      v4 = (int *)*((_DWORD *)this + 6);
      v5 = *v4;
      StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 4), 0);
      v7 = (*(int (__thiscall **)(_DWORD, int *, PCWSTR, _DWORD, char *, char *))(v5 + 12))(
             *(_DWORD *)(v5 + 12),
             v4,
             StringRawBuffer,
             0,
             (char *)this + 28,
             (char *)this + 32);
      Instance = v7 != -2147024894 ? v7 : 0;
      if ( Instance >= 0 )
        *((_BYTE *)this + 12) = 1;
    }
  }
  return Instance;
}
