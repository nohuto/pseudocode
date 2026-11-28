/*
 * XREFs of ?GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AAEJPBG0PAPAUIFeedbackItem@234@@Z @ 0x102614C0
 * Callers:
 *     ?GetFeedbackItemFromFilePath@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJPAUHSTRING__@@PAPAUIFeedbackItem@234@@Z @ 0x10261590 (-GetFeedbackItemFromFilePath@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJPAUHSTRING__@.c)
 *     ?get_InstalledWin32Applications@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJPAPAU?$IVectorView@PAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@4@@Z @ 0x10262E20 (-get_InstalledWin32Applications@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJPAPAU-$IVe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$MakeAndInitialize@VInternalFeedbackItem@Feedback@Internal@Windows@@UIFeedbackItem@234@AAPAGAAPAGAAPAGAAPBG@Details@WRL@Microsoft@@YGJPAPAUIFeedbackItem@Feedback@Internal@Windows@@AAPAG11AAPBG@Z @ 0x1026061F (--$MakeAndInitialize@VInternalFeedbackItem@Feedback@Internal@Windows@@UIFeedbackItem@234@AAPAGAA.c)
 *     ?HasPackageQueryCapability@Feedback@Internal@Windows@@YGJXZ @ 0x10261BB1 (-HasPackageQueryCapability@Feedback@Internal@Windows@@YGJXZ.c)
 */

int __thiscall Windows::Internal::Feedback::InternalFeedbackBroker::GetFeedbackItemFromExePath(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct Windows::Internal::Feedback::IFeedbackItem **a4)
{
  int HasPackageQueryCapability; // esi
  int v5; // edx
  const unsigned __int16 **v6; // ebx
  const unsigned __int16 **v7; // edi
  struct Windows::Internal::Feedback::IFeedbackItem *v8; // ecx
  Windows::Internal::Feedback *v10; // [esp+0h] [ebp-24h]
  unsigned int v11; // [esp+0h] [ebp-24h]
  const char *v12; // [esp+4h] [ebp-20h]
  int v13; // [esp+8h] [ebp-1Ch]
  const unsigned __int16 **v14; // [esp+10h] [ebp-14h] BYREF
  int v15[3]; // [esp+14h] [ebp-10h] BYREF
  int v16; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  v14 = 0;
  v15[0] = 0;
  v16 = 0;
  HasPackageQueryCapability = Windows::Internal::Feedback::HasPackageQueryCapability(v10);
  if ( HasPackageQueryCapability >= 0 )
  {
    if ( !a2 )
    {
      v5 = 236;
LABEL_8:
      HasPackageQueryCapability = -2147024809;
      wil::details::in1diag3::Return_Hr(
        v5,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
        (void *)0x80070057,
        v11,
        v12,
        v13);
      goto LABEL_12;
    }
    if ( !a3 )
    {
      v5 = 237;
      goto LABEL_8;
    }
    if ( !a4 )
    {
      v5 = 238;
      goto LABEL_8;
    }
    *a4 = 0;
    HasPackageQueryCapability = PicRetrieveFileInfo(a2, 16400, &v14);
    if ( HasPackageQueryCapability >= 0 )
    {
      v6 = v14;
      v7 = v14 + 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v15);
      HasPackageQueryCapability = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::Feedback::InternalFeedbackItem,Windows::Internal::Feedback::IFeedbackItem,unsigned short * &,unsigned short * &,unsigned short * &,unsigned short const * &>(
                                    v15,
                                    v6 + 2,
                                    v7,
                                    v6,
                                    &a3);
      PicFreeFileInfo(v14);
      if ( HasPackageQueryCapability >= 0 )
      {
        v8 = (struct Windows::Internal::Feedback::IFeedbackItem *)v15[0];
        v15[0] = 0;
        *a4 = v8;
      }
    }
  }
LABEL_12:
  v16 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v15);
  return HasPackageQueryCapability;
}
