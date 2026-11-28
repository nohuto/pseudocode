/*
 * XREFs of ??$Make@VCMiracastBannerResizeEventArgs@@_NAA_N@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCMiracastBannerResizeEventArgs@@@12@$$QA_NAA_N@Z @ 0x10243A54
 * Callers:
 *     ?ObservedMouseButtonUp@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x10244A30 (-ObservedMouseButtonUp@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON.c)
 *     ?ObservedTouchInput@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@H@Z @ 0x10244C10 (-ObservedTouchInput@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@H@Z.c)
 *     ?OnViewUncloaking@CMiracastBannerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10245150 (-OnViewUncloaking@CMiracastBannerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?_ResizePopup@CMiracastBannerExperienceManager@@AAEXH@Z @ 0x102459B6 (-_ResizePopup@CMiracastBannerExperienceManager@@AAEXH@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1021D270 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactPreferenc.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIMiracastBannerResizeEventArgs@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x10243B76 (--0-$RuntimeClass@U-$RuntimeClassFlags@$00@WRL@Microsoft@@UIMiracastBannerResizeEventArgs@Experi.c)
 */

int *__fastcall Microsoft::WRL::Details::Make<CMiracastBannerResizeEventArgs,bool,bool &>(int *a1, char *a2, char *a3)
{
  _BYTE *v4; // eax
  _BYTE *v5; // esi
  char v6; // bh
  char v7; // bl

  *a1 = 0;
  v4 = operator new(0x14u);
  v5 = v4;
  if ( v4 )
  {
    v6 = *a3;
    v7 = *a2;
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs>(v4);
    v5[16] = v7;
    v5[17] = v6;
    *(_DWORD *)v5 = &CMiracastBannerResizeEventArgs::`vftable'{for `Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs'};
    *((_DWORD *)v5 + 1) = &CMiracastBannerResizeEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager>::Release(*a1);
    *a1 = (int)v5;
  }
  return a1;
}
