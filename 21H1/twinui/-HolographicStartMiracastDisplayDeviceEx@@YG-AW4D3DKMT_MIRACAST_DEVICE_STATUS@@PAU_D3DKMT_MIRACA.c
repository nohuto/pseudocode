/*
 * XREFs of ?HolographicStartMiracastDisplayDeviceEx@@YG?AW4D3DKMT_MIRACAST_DEVICE_STATUS@@PAU_D3DKMT_MIRACAST_START@@@Z @ 0x103D3D8B
 * Callers:
 *     _StartMiracastDisplayDeviceWithActivityId@28 @ 0x103D3EC3 (_StartMiracastDisplayDeviceWithActivityId@28.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$Set@$0BAE@@HString@Wrappers@WRL@Microsoft@@QAEJAAY0BAE@G@Z @ 0x101B01D1 (--$Set@$0BAE@@HString@Wrappers@WRL@Microsoft@@QAEJAAY0BAE@G@Z.c)
 */

int __thiscall HolographicStartMiracastDisplayDeviceEx(int this)
{
  int v2; // ebx
  int v3; // esi
  int ActivationFactory; // eax
  int v7; // [esp+10h] [ebp-28h] BYREF
  int v8; // [esp+14h] [ebp-24h] BYREF
  HSTRING string; // [esp+18h] [ebp-20h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+1Ch] [ebp-1Ch] BYREF
  int v11; // [esp+30h] [ebp-8h]

  v8 = 0;
  v11 = 0;
  v2 = -2147483647;
  v7 = -2147483647;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Holographic.Miracast.HolographicMiracastControl",
    0x41u,
    0x40u);
  v3 = v11;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  ActivationFactory = RoGetActivationFactory(v3, &_GUID_3ce0a8d5_e118_4188_aa0d_706e847f5fdc, &v8);
  string = 0;
  if ( ActivationFactory < 0
    || Microsoft::WRL::Wrappers::HString::Set<260>(&string, (const unsigned __int16 *)(this + 4)) < 0 )
  {
    goto LABEL_6;
  }
  if ( (*(int (__thiscall **)(_DWORD, int, HSTRING, _DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD, int *))(*(_DWORD *)v8 + 24))(
         *(_DWORD *)(*(_DWORD *)v8 + 24),
         v8,
         string,
         *(_DWORD *)(this + 528),
         *(int *)(this + 528) >> 31,
         *(_DWORD *)(this + 532),
         *(_DWORD *)(this + 536),
         *(_DWORD *)(this + 540),
         *(_DWORD *)(this + 544),
         &v7) < 0 )
  {
    v2 = -2147483647;
LABEL_6:
    v7 = -2147483647;
    goto LABEL_7;
  }
  v2 = v7;
LABEL_7:
  WindowsDeleteString(string);
  string = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  return v2;
}
