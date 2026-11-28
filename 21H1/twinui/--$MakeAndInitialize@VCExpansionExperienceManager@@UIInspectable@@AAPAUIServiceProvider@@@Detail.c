/*
 * XREFs of ??$MakeAndInitialize@VCExpansionExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@@Z @ 0x100F519E
 * Callers:
 *     _ExpansionExperienceManager_CreateInstance@8 @ 0x100F5150 (_ExpansionExperienceManager_CreateInstance@8.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIExpansionExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A6F30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIExpansionExperie.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIExpansionExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIExpansionExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@@123@ABU_GUID@@PAPAX@Z @ 0x100ABC22 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIExpansionExperi.c)
 *     ??0CExpansionExperienceManager@@QAE@XZ @ 0x100F50AC (--0CExpansionExperienceManager@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CExpansionExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x100F6841 (-RuntimeClassInitialize@CExpansionExperienceManager@@QAEJPAUIServiceProvider@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CExpansionExperienceManager,IInspectable,IServiceProvider * &>(
        int *a1,
        struct IServiceProvider **a2)
{
  CExpansionExperienceManager *v4; // eax
  CExpansionExperienceManager *v5; // esi
  int v6; // edi

  *a1 = 0;
  v4 = (CExpansionExperienceManager *)operator new(0xC0u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v4 )
    return -2147024882;
  v5 = CExpansionExperienceManager::CExpansionExperienceManager(v4);
  v6 = CExpansionExperienceManager::RuntimeClassInitialize(v5, *a2);
  if ( v6 >= 0 )
    v6 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IExpansionExperienceManager,ILightDismissNotification>>(
           (int)v5,
           (int)&_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a1);
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IExpansionExperienceManager,ILightDismissNotification>::Release((int)v5);
  return v6;
}
