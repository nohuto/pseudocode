/*
 * XREFs of ?SetStringValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUHSTRING__@@0@Z @ 0x102294C1
 * Callers:
 *     ?SerializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__@@PAPAU5@@Z @ 0x10228D48 (-SerializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__@@PA.c)
 *     ?SerializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUIContactActivatedEventArgs@Activation@34@PAPAUHSTRING__@@@Z @ 0x10228DD0 (-SerializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUIContactActivat.c)
 *     ?SerializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__@@0PAPAU5@@Z @ 0x102292EB (-SerializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
        Windows::ApplicationModel::Contacts::Internal::JsonSerializer *this,
        HSTRING a2,
        HSTRING a3)
{
  int v4; // edi
  int v5; // esi
  int v7; // [esp+Ch] [ebp-4h] BYREF

  v7 = 0;
  v4 = *((_DWORD *)this + 1);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  v5 = (*(int (__thiscall **)(_DWORD, int, HSTRING, int *))(*(_DWORD *)v4 + 40))(
         *(_DWORD *)(*(_DWORD *)v4 + 40),
         v4,
         a3,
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
