/*
 * XREFs of ??$MakeAndInitialize@VCTrayBatteryFlyoutExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@@Z @ 0x1024279B
 * Callers:
 *     _TrayBatteryFlyoutExperienceManager_CreateInstance@8 @ 0x10242B60 (_TrayBatteryFlyoutExperienceManager_CreateInstance@8.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UIContactUIHelper2@5678@@Details@WRL@Microsoft@@UAGKXZ @ 0x102195B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactUIHelper@.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITrayBatteryFlyoutExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITrayBatteryFlyoutExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@@123@ABU_GUID@@PAPAX@Z @ 0x102426CD (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITrayBatteryFlyo.c)
 *     ??0CTrayBatteryFlyoutExperienceManager@@QAE@XZ @ 0x10242837 (--0CTrayBatteryFlyoutExperienceManager@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CTrayBatteryFlyoutExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x10242AB7 (-RuntimeClassInitialize@CTrayBatteryFlyoutExperienceManager@@QAEJPAUIServiceProvider@@@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTrayBatteryFlyoutExperienceManager,IInspectable,IServiceProvider * &>(
        _DWORD *a1,
        struct IServiceProvider **a2)
{
  CTrayBatteryFlyoutExperienceManager *v4; // eax
  int v5; // esi
  CTrayBatteryFlyoutExperienceManager *v6; // edi

  *a1 = 0;
  v4 = (CTrayBatteryFlyoutExperienceManager *)operator new(0x20u);
  if ( !v4 )
    return -2147024882;
  v6 = CTrayBatteryFlyoutExperienceManager::CTrayBatteryFlyoutExperienceManager(v4);
  v5 = CTrayBatteryFlyoutExperienceManager::RuntimeClassInitialize(v6, *a2);
  if ( v5 >= 0 )
    v5 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITrayBatteryFlyoutExperienceManager,Windows::Foundation::IClosable>>(
           (int)v6,
           &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a1);
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper2>::Release((int)v6);
  return v5;
}
