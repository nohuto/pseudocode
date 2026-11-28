/*
 * XREFs of ??$MakeAndInitialize@VInternalFeedbackItem@Feedback@Internal@Windows@@UIFeedbackItem@234@AAPAGAAPAGAAPAGAAPBG@Details@WRL@Microsoft@@YGJPAPAUIFeedbackItem@Feedback@Internal@Windows@@AAPAG11AAPBG@Z @ 0x1026061F
 * Callers:
 *     ?GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AAEJPBG0PAPAUIFeedbackItem@234@@Z @ 0x102614C0 (-GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AAEJPBG0PAPAUIFeed.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@H@Collections@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x102153D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IIterator@H@Col.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackItem@Feedback@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackItem@Feedback@Internal@Windows@@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x10260127 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackItem@Fe.c)
 *     ??0InternalFeedbackItem@Feedback@Internal@Windows@@QAE@XZ @ 0x102609A7 (--0InternalFeedbackItem@Feedback@Internal@Windows@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@InternalFeedbackItem@Feedback@Internal@Windows@@QAEJPBG000@Z @ 0x10267124 (-RuntimeClassInitialize@InternalFeedbackItem@Feedback@Internal@Windows@@QAEJPBG000@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::Feedback::InternalFeedbackItem,Windows::Internal::Feedback::IFeedbackItem,unsigned short * &,unsigned short * &,unsigned short * &,unsigned short const * &>(
        _DWORD *a1,
        const unsigned __int16 **a2,
        const unsigned __int16 **a3,
        const unsigned __int16 **a4,
        const unsigned __int16 **a5)
{
  Windows::Internal::Feedback::InternalFeedbackItem *v7; // eax
  int v8; // esi
  Windows::Internal::Feedback::InternalFeedbackItem *v9; // edi

  *a1 = 0;
  v7 = (Windows::Internal::Feedback::InternalFeedbackItem *)operator new(0x30u);
  if ( !v7 )
    return -2147024882;
  v9 = (Windows::Internal::Feedback::InternalFeedbackItem *)Windows::Internal::Feedback::InternalFeedbackItem::InternalFeedbackItem(v7);
  v8 = Windows::Internal::Feedback::InternalFeedbackItem::RuntimeClassInitialize(v9, *a2, *a3, *a4, *a5);
  if ( v8 >= 0 )
    v8 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackItem,Microsoft::WRL::FtmBase>>(
           (int)v9,
           &_GUID_0de8dc84_5de4_4db8_ac8f_9fbbf602ba25,
           a1);
  if ( v9 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<int>,Microsoft::WRL::FtmBase>::Release((int)v9);
  return v8;
}
