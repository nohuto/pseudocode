/*
 * XREFs of ?GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEBG0PEAPEAUIFeedbackItem@234@@Z @ 0x18023326C
 * Callers:
 *     ?GetFeedbackItemFromFilePath@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUHSTRING__@@PEAPEAUIFeedbackItem@234@@Z @ 0x180233390 (-GetFeedbackItemFromFilePath@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUHSTRING_.c)
 *     ?get_InstalledWin32Applications@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAPEAU?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@4@@Z @ 0x1802357A0 (-get_InstalledWin32Applications@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAPEAU-$.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VInternalFeedbackItem@Feedback@Internal@Windows@@UIFeedbackItem@234@AEAPEAGAEAPEAGAEAPEAGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackItem@Feedback@Internal@Windows@@AEAPEAG11AEAPEBG@Z @ 0x180232108 (--$MakeAndInitialize@VInternalFeedbackItem@Feedback@Internal@Windows@@UIFeedbackItem@234@AEAPEAG.c)
 *     ?HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ @ 0x180233DF4 (-HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::GetFeedbackItemFromExePath(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct Windows::Internal::Feedback::IFeedbackItem **a4)
{
  int HasPackageQueryCapability; // ebx
  __int64 v8; // rdx
  const unsigned __int16 **v9; // rsi
  struct Windows::Internal::Feedback::IFeedbackItem *v10; // rcx
  Windows::Internal::Feedback::InternalFeedbackItem *v12[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  const unsigned __int16 **v14; // [rsp+60h] [rbp+20h] BYREF
  const unsigned __int16 *v15; // [rsp+70h] [rbp+30h] BYREF

  v15 = a3;
  v12[1] = (Windows::Internal::Feedback::InternalFeedbackItem *)-2LL;
  v14 = 0LL;
  v12[0] = 0LL;
  HasPackageQueryCapability = Windows::Internal::Feedback::HasPackageQueryCapability(this);
  if ( HasPackageQueryCapability >= 0 )
  {
    if ( !a2 )
    {
      v8 = 236LL;
LABEL_8:
      HasPackageQueryCapability = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
        (const char *)0x80070057LL);
      goto LABEL_12;
    }
    if ( !a3 )
    {
      v8 = 237LL;
      goto LABEL_8;
    }
    if ( !a4 )
    {
      v8 = 238LL;
      goto LABEL_8;
    }
    *a4 = 0LL;
    HasPackageQueryCapability = PicRetrieveFileInfo(a2, 16400LL, &v14);
    if ( HasPackageQueryCapability >= 0 )
    {
      v9 = v14;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
      HasPackageQueryCapability = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::Feedback::InternalFeedbackItem,Windows::Internal::Feedback::IFeedbackItem,unsigned short * &,unsigned short * &,unsigned short * &,unsigned short const * &>(
                                    v12,
                                    v9 + 2,
                                    v9 + 1,
                                    v9,
                                    &v15);
      PicFreeFileInfo(v14);
      if ( HasPackageQueryCapability >= 0 )
      {
        v10 = v12[0];
        v12[0] = 0LL;
        *a4 = v10;
      }
    }
  }
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
  return (unsigned int)HasPackageQueryCapability;
}
