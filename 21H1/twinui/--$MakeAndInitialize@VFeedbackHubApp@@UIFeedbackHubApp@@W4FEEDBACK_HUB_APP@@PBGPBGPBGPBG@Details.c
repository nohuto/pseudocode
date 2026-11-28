/*
 * XREFs of ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@PBGPBGPBGPBG@Details@WRL@Microsoft@@YGJPAPAUIFeedbackHubApp@@$$QAW4FEEDBACK_HUB_APP@@$$QAPBG222@Z @ 0x10265A7F
 * Callers:
 *     ?FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AAEJPAUIFeedbackItem@Feedback@Internal@Windows@@PAPAUIFeedbackHubApp@@@Z @ 0x10265E7C (-FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AAEJPAUIFeedbackItem@Feedback@Internal@Win.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubApp@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubApp@@@123@ABU_GUID@@PAPAX@Z @ 0x102632EA (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubApp.c)
 *     ??0FeedbackHubApp@@QAE@XZ @ 0x10263A20 (--0FeedbackHubApp@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubApp@@@Details@WRL@Microsoft@@UAGKXZ @ 0x10264FF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubApp@.c)
 *     ?RuntimeClassInitialize@FeedbackHubApp@@QAEJW4FEEDBACK_HUB_APP@@PBG111@Z @ 0x102651ED (-RuntimeClassInitialize@FeedbackHubApp@@QAEJW4FEEDBACK_HUB_APP@@PBG111@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<FeedbackHubApp,IFeedbackHubApp,enum FEEDBACK_HUB_APP,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *>(
        _DWORD *a1,
        int *a2,
        const unsigned __int16 **a3,
        const unsigned __int16 **a4,
        const unsigned __int16 **a5,
        const unsigned __int16 **a6)
{
  FeedbackHubApp *v8; // eax
  void *v9; // esi
  volatile signed __int32 *v10; // edi

  *a1 = 0;
  v8 = (FeedbackHubApp *)operator new(0x24u);
  if ( !v8 )
    return -2147024882;
  v10 = (volatile signed __int32 *)FeedbackHubApp::FeedbackHubApp(v8);
  v9 = FeedbackHubApp::RuntimeClassInitialize((int)v10, *a2, *a3, *a4, *a5, *a6);
  if ( (int)v9 >= 0 )
    v9 = (void *)Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFeedbackHubApp>>(
                   (int)v10,
                   &_GUID_abb07809_a867_4c65_9598_8b8f9d5e88d6,
                   a1);
  if ( v10 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFeedbackHubApp>::Release(v10);
  return (int)v9;
}
