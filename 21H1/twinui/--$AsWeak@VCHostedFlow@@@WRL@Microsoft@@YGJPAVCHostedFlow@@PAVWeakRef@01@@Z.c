/*
 * XREFs of ??$AsWeak@VCHostedFlow@@@WRL@Microsoft@@YGJPAVCHostedFlow@@PAVWeakRef@01@@Z @ 0x101A3525
 * Callers:
 *     ?Show@CHostedFlow@@QAEJPBGPAUHSTRING__@@PAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIHostedFlyoutActivationInfo@Actions@56@@Z @ 0x101A47FB (-Show@CHostedFlow@@QAEJPBGPAUHSTRING__@@PAUIActivatedEventArgs@Activation@ApplicationModel@Windo.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall Microsoft::WRL::AsWeak<CHostedFlow>(int a1, int *a2)
{
  int v3; // edi
  int v4; // esi
  int v5; // eax
  int v6; // edx
  int v8; // [esp+Ch] [ebp-10h] BYREF
  int v9; // [esp+10h] [ebp-Ch] BYREF
  int v10; // [esp+14h] [ebp-8h] BYREF
  int v11; // [esp+18h] [ebp-4h] BYREF

  v11 = 0;
  v3 = (**(int (__thiscall ***)(_DWORD, int, GUID *, int *))(a1 + 8))(
         **(_DWORD **)(a1 + 8),
         a1 + 8,
         &_GUID_00000038_0000_0000_c000_000000000046,
         &v11);
  if ( v3 >= 0 )
  {
    v9 = 0;
    v3 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v11 + 12))(*(_DWORD *)(*(_DWORD *)v11 + 12), v11, &v9);
    if ( v3 >= 0 )
    {
      v4 = v9;
      v10 = v9;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v10);
      v5 = *a2;
      v10 = 0;
      v8 = v5;
      *a2 = v4;
      Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v8);
      Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v10);
      v3 = 0;
    }
    Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v9);
  }
  v6 = v11;
  if ( v11 )
  {
    v11 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v3;
}
