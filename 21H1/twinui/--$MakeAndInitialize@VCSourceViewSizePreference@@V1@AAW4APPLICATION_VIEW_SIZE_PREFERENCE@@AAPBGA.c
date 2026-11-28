/*
 * XREFs of ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@AAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AAPBGAAPAUHWND__@@AAPAUIUnknown@@@Details@WRL@Microsoft@@YGJPAPAVCSourceViewSizePreference@@AAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AAPBGAAPAUHWND__@@AAPAUIUnknown@@@Z @ 0x1021F165
 * Callers:
 *     ?SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QAEJW4LAUNCHER_SERVICES_OPTIONS@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PBGPAUHWND__@@PAUIUnknown@@@Z @ 0x10222514 (-SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QAEJW4LAUNCHER_SERVICES_OPTIONS.c)
 * Callees:
 *     ??1?$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100AEDE0 (--1-$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??1?$MakeAllocator@VCSoftLandingExperienceManager@@@Details@WRL@Microsoft@@QAE@XZ @ 0x101380CD (--1-$MakeAllocator@VCSoftLandingExperienceManager@@@Details@WRL@Microsoft@@QAE@XZ.c)
 *     ??0CSourceViewSizePreference@@QAE@XZ @ 0x101A2A12 (--0CSourceViewSizePreference@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CSourceViewSizePreference@@QAEJW4APPLICATION_VIEW_SIZE_PREFERENCE@@PBGPAUHWND__@@PAUIUnknown@@@Z @ 0x101A329B (-RuntimeClassInitialize@CSourceViewSizePreference@@QAEJW4APPLICATION_VIEW_SIZE_PREFERENCE@@PBGPA.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE &,unsigned short const * &,HWND__ * &,IUnknown * &>(
        _DWORD *a1,
        int *a2,
        unsigned __int16 **a3,
        int *a4,
        int *a5)
{
  void *v7; // eax
  int v8; // edi
  CSourceViewSizePreference *v9; // eax
  _DWORD *v10; // esi
  int v12; // [esp-10h] [ebp-24h]
  void *v13; // [esp+Ch] [ebp-8h] BYREF
  _DWORD *v14; // [esp+10h] [ebp-4h] BYREF

  *a1 = 0;
  v7 = operator new(0x4Cu);
  v13 = v7;
  if ( v7 )
  {
    v9 = CSourceViewSizePreference::CSourceViewSizePreference((CSourceViewSizePreference *)v7);
    v14 = 0;
    Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(&v14, (int)v9);
    v13 = 0;
    v12 = *a2;
    v10 = v14;
    v8 = CSourceViewSizePreference::RuntimeClassInitialize(v14, v12, *a3, *a4, *a5);
    if ( v8 >= 0 )
    {
      if ( v10 )
        (*(void (__thiscall **)(_DWORD, _DWORD *))(*v10 + 4))(*(_DWORD *)(*v10 + 4), v10);
      *a1 = v10;
      v8 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>((int *)&v14);
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CSoftLandingExperienceManager>::~MakeAllocator<CSoftLandingExperienceManager>(&v13);
  return v8;
}
