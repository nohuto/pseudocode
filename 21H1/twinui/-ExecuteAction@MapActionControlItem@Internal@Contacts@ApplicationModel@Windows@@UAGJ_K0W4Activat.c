/*
 * XREFs of ?ExecuteAction@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJ_K0W4ActivationSource@2345@PAUHSTRING__@@@Z @ 0x10220E80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCLaunchActivatedEventArgs@@@WRL@Microsoft@@IAEKXZ @ 0x100A6346 (-InternalRelease@-$ComPtr@VCLaunchActivatedEventArgs@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCContactMapActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIContactAddress@Contacts@45@PAUIContact2@745@@Details@WRL@Microsoft@@YGJPAPAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QAPAUIContactAddress@Contacts@56@$$QAPAUIContact2@856@@Z @ 0x1021EE74 (--$MakeAndInitialize@VCContactMapActivatedEventArgs@@UIActivatedEventArgs@Activation@Application.c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEJPAUIActivatedEventArgs@Activation@45@PAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PAUHWND__@@1@Z @ 0x10222927 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 */

int __stdcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::ExecuteAction(
        _DWORD *a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7)
{
  int v7; // edi
  struct Windows::ApplicationModel::Contacts::IContactAddress *v9; // [esp+8h] [ebp-Ch] BYREF
  struct IUnknown *v10; // [esp+Ch] [ebp-8h] BYREF
  CLaunchActivatedEventArgs *v11; // [esp+10h] [ebp-4h] BYREF

  v11 = 0;
  v10 = (struct IUnknown *)a1[3];
  v9 = (struct Windows::ApplicationModel::Contacts::IContactAddress *)a1[16];
  Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs>::InternalRelease(&v11);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CContactMapActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Windows::ApplicationModel::Contacts::IContactAddress *,Windows::ApplicationModel::Contacts::IContact2 *>(
         &v11,
         &v9,
         &v10);
  if ( v7 >= 0 )
    v7 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughActivationFramework(
           a1 - 5,
           v11,
           a1[7],
           2,
           a2,
           a3,
           a6,
           a7,
           a4,
           0);
  Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs>::InternalRelease(&v11);
  return v7;
}
