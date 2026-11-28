/*
 * XREFs of ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AAPAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YGJPAPAVCMessageDialogHelper@@AAPAUHWND__@@$$QAW4ActivationType@3@@Z @ 0x102C6648
 * Callers:
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AAPAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AAPAUHWND__@@$$QAW4ActivationType@CMessageDialogHelper@@@Z @ 0x102C66CB (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AAPAUHWND__@@W4ActivationType@1@@Deta_ea_102C66CB.c)
 * Callees:
 *     ??1?$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100AEDE0 (--1-$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCSoftLandingExperienceManager@@@Details@WRL@Microsoft@@QAE@XZ @ 0x101380CD (--1-$MakeAllocator@VCSoftLandingExperienceManager@@@Details@WRL@Microsoft@@QAE@XZ.c)
 *     ??0CMessageDialogHelper@@QAE@XZ @ 0x102C6778 (--0CMessageDialogHelper@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CMessageDialogHelper@@QAEJPAUHWND__@@W4ActivationType@1@_N@Z @ 0x102C6C47 (-RuntimeClassInitialize@CMessageDialogHelper@@QAEJPAUHWND__@@W4ActivationType@1@_N@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
        CMessageDialogHelper **a1,
        _DWORD *a2,
        _DWORD *a3)
{
  void *v5; // eax
  int v6; // esi
  CMessageDialogHelper *v7; // edi
  int v8; // ecx
  CMessageDialogHelper *v10; // [esp+8h] [ebp-8h] BYREF
  void *v11; // [esp+Ch] [ebp-4h] BYREF

  *a1 = 0;
  v5 = operator new(0x50u);
  v11 = v5;
  if ( v5 )
  {
    v11 = 0;
    v7 = CMessageDialogHelper::CMessageDialogHelper((CMessageDialogHelper *)v5);
    v10 = v7;
    v6 = CMessageDialogHelper::RuntimeClassInitialize(v7, *a2, *a3, v8);
    if ( v6 >= 0 )
    {
      if ( v7 )
        (*(void (__thiscall **)(_DWORD, CMessageDialogHelper *))(*(_DWORD *)v7 + 4))(*(_DWORD *)(*(_DWORD *)v7 + 4), v7);
      *a1 = v7;
      v6 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>((int *)&v10);
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CSoftLandingExperienceManager>::~MakeAllocator<CSoftLandingExperienceManager>(&v11);
  return v6;
}
