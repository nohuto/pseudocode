/*
 * XREFs of ?SetNumberValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUHSTRING__@@N@Z @ 0x1022945B
 * Callers:
 *     ?SerializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUIContactActivatedEventArgs@Activation@34@PAPAUHSTRING__@@@Z @ 0x10228DD0 (-SerializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUIContactActivat.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetNumberValue(
        Windows::ApplicationModel::Contacts::Internal::JsonSerializer *this,
        HSTRING a2,
        double a3)
{
  int v4; // edi
  int v5; // esi
  int v7; // [esp+18h] [ebp-4h] BYREF

  v7 = 0;
  v4 = *((_DWORD *)this + 1);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  v5 = (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, int *))(*(_DWORD *)v4 + 36))(
         *(_DWORD *)(*(_DWORD *)v4 + 36),
         v4,
         LODWORD(a3),
         HIDWORD(a3),
         &v7);
  if ( v5 >= 0 )
    v5 = (*(int (__thiscall **)(_DWORD, _DWORD, HSTRING, int))(**(_DWORD **)this + 28))(
           *(_DWORD *)(**(_DWORD **)this + 28),
           *(_DWORD *)this,
           a2,
           v7);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  return v5;
}
