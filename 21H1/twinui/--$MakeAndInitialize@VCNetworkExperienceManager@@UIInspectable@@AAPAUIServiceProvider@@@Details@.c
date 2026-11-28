/*
 * XREFs of ??$MakeAndInitialize@VCNetworkExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@@Z @ 0x102479BB
 * Callers:
 *     _NetworkExperienceManager_CreateInstance@8 @ 0x10247C20 (_NetworkExperienceManager_CreateInstance@8.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UIContactUIHelper2@5678@@Details@WRL@Microsoft@@UAGKXZ @ 0x102195B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactUIHelper@.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UINetworkFlyoutExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UINetworkFlyoutExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@@123@ABU_GUID@@PAPAX@Z @ 0x102478ED (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UINetworkFlyoutEx.c)
 *     ??0CNetworkExperienceManager@@QAE@XZ @ 0x10247A57 (--0CNetworkExperienceManager@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CNetworkExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x10247BB7 (-RuntimeClassInitialize@CNetworkExperienceManager@@QAEJPAUIServiceProvider@@@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CNetworkExperienceManager,IInspectable,IServiceProvider * &>(
        _DWORD *a1,
        struct IServiceProvider **a2)
{
  CNetworkExperienceManager *v4; // eax
  int v5; // esi
  CNetworkExperienceManager *v6; // edi

  *a1 = 0;
  v4 = (CNetworkExperienceManager *)operator new(0x20u);
  if ( !v4 )
    return -2147024882;
  v6 = CNetworkExperienceManager::CNetworkExperienceManager(v4);
  v5 = CNetworkExperienceManager::RuntimeClassInitialize(v6, *a2);
  if ( v5 >= 0 )
    v5 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::INetworkFlyoutExperienceManager,Windows::Foundation::IClosable>>(
           (int)v6,
           &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a1);
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper2>::Release((int)v6);
  return v5;
}
