/*
 * XREFs of ?RuntimeClassInitialize@AvailableMiracastDeviceEnumerator@@QAEJPAUIAvailableMiracastDeviceEnumeratorListener@@@Z @ 0x103756C4
 * Callers:
 *     ??$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@PAVProjectCharmSession@@@Details@WRL@Microsoft@@YGJPAPAUIAvailableMiracastDeviceEnumerator@@$$QAPAVProjectCharmSession@@@Z @ 0x1037312A (--$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@PA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??4?$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z @ 0x100D5E16 (--4-$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 */

HRESULT __thiscall AvailableMiracastDeviceEnumerator::RuntimeClassInitialize(
        AvailableMiracastDeviceEnumerator *this,
        struct IAvailableMiracastDeviceEnumeratorListener *a2)
{
  HRESULT Instance; // ebx
  int v4; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, char *, char *); // ecx
  _DWORD v7[133]; // [esp+Ch] [ebp-220h] BYREF
  _DWORD v8[3]; // [esp+220h] [ebp-Ch] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(
      10,
      (int)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25));
  }
  Microsoft::WRL::ComPtr<ID2D1DeviceContext>::operator=((int *)this + 15, (int)a2);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 16);
  Instance = CoCreateInstance(
               &_GUID_022ba4be_26c9_495b_8829_1cdd5946720c,
               0,
               1u,
               &_GUID_b9b4a649_f323_4214_afff_2db147d15ae1,
               (LPVOID *)this + 16);
  if ( Instance < 0 )
    goto LABEL_8;
  v7[1] = 7;
  v7[2] = 0;
  v8[2] = 0;
  v8[1] = 0;
  v4 = *((_DWORD *)this + 16);
  v7[0] = 1;
  v8[0] = 1;
  Instance = (*(int (__thiscall **)(_DWORD, int, _DWORD *, _DWORD *))(*(_DWORD *)v4 + 12))(
               *(_DWORD *)(*(_DWORD *)v4 + 12),
               v4,
               v7,
               v8);
  if ( Instance < 0
    || (v5 = *(int (__thiscall **)(_DWORD, _DWORD, char *, char *))(**((_DWORD **)this + 16) + 20),
        Instance = v5(v5, *((_DWORD *)this + 16), (char *)this + 4, (char *)this + 72),
        *((_BYTE *)this + 76) = Instance >= 0,
        Instance < 0) )
  {
LABEL_8:
    (*(void (__thiscall **)(_DWORD, AvailableMiracastDeviceEnumerator *))(*(_DWORD *)this + 12))(
      *(_DWORD *)(*(_DWORD *)this + 12),
      this);
  }
  return Instance;
}
