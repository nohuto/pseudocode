/*
 * XREFs of ??$MakeAndInitialize@VCTrayClockFlyoutExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@@Z @ 0x1024237F
 * Callers:
 *     _TrayClockFlyoutExperienceManager_CreateInstance@8 @ 0x10242670 (_TrayClockFlyoutExperienceManager_CreateInstance@8.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITrayClockFlyoutExperienceManager@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x10219610 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITrayClockFlyoutE.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITrayClockFlyoutExperienceManager@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITrayClockFlyoutExperienceManager@Experience@Shell@Internal@Windows@@@123@ABU_GUID@@PAPAX@Z @ 0x102422BD (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITrayClockFlyout.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UITrayClockFlyoutExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x102423E8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UITrayClockFlyoutExperienceManager@Exp.c)
 *     ?RuntimeClassInitialize@CTrayClockFlyoutExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x102425CB (-RuntimeClassInitialize@CTrayClockFlyoutExperienceManager@@QAEJPAUIServiceProvider@@@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTrayClockFlyoutExperienceManager,IInspectable,IServiceProvider * &>(
        _DWORD *a1,
        struct IServiceProvider **a2)
{
  CTrayClockFlyoutExperienceManager *v4; // eax
  CTrayClockFlyoutExperienceManager *v5; // esi
  int v6; // edi

  *a1 = 0;
  v4 = (CTrayClockFlyoutExperienceManager *)operator new(0x14u);
  v5 = v4;
  if ( !v4 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::ITrayClockFlyoutExperienceManager>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::ITrayClockFlyoutExperienceManager>(v4);
  *(_DWORD *)v5 = &CTrayClockFlyoutExperienceManager::`vftable'{for `Windows::Internal::Shell::Experience::ITrayClockFlyoutExperienceManager'};
  *((_DWORD *)v5 + 4) = 0;
  *((_DWORD *)v5 + 1) = &CTrayClockFlyoutExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource>'};
  v6 = CTrayClockFlyoutExperienceManager::RuntimeClassInitialize(v5, *a2);
  if ( v6 >= 0 )
    v6 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITrayClockFlyoutExperienceManager>>(
           (int)v5,
           &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a1);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITrayClockFlyoutExperienceManager>::Release((int)v5);
  return v6;
}
