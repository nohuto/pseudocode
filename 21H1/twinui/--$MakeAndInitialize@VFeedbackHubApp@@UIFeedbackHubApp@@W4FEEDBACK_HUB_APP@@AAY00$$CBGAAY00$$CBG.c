/*
 * XREFs of ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AAY00$$CBGAAY00$$CBGAAY00$$CBGAAPBG@Details@WRL@Microsoft@@YGJPAPAUIFeedbackHubApp@@$$QAW4FEEDBACK_HUB_APP@@AAY00$$CBG22AAPBG@Z @ 0x102636CB
 * Callers:
 *     ?_GetFeedbackContextFromExePath@CShellFeedbackService@@AAEJPBGPAPAUIFeedbackHubApp@@@Z @ 0x102657EE (-_GetFeedbackContextFromExePath@CShellFeedbackService@@AAEJPBGPAPAUIFeedbackHubApp@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubApp@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubApp@@@123@ABU_GUID@@PAPAX@Z @ 0x102632EA (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubApp.c)
 *     ??0FeedbackHubApp@@QAE@XZ @ 0x10263A20 (--0FeedbackHubApp@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubApp@@@Details@WRL@Microsoft@@UAGKXZ @ 0x10264FF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubApp@.c)
 *     ?RuntimeClassInitialize@FeedbackHubApp@@QAEJW4FEEDBACK_HUB_APP@@PBG111@Z @ 0x102651ED (-RuntimeClassInitialize@FeedbackHubApp@@QAEJW4FEEDBACK_HUB_APP@@PBG111@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<FeedbackHubApp,IFeedbackHubApp,enum FEEDBACK_HUB_APP,unsigned short const (&)[1],unsigned short const (&)[1],unsigned short const (&)[1],unsigned short const * &>(
        _DWORD *a1,
        _DWORD *a2,
        int a3,
        int a4,
        int a5,
        _DWORD *a6)
{
  FeedbackHubApp *v8; // eax
  int v9; // esi
  FeedbackHubApp *v10; // edi

  *a1 = 0;
  v8 = (FeedbackHubApp *)operator new(0x24u);
  if ( !v8 )
    return -2147024882;
  v10 = FeedbackHubApp::FeedbackHubApp(v8);
  v9 = FeedbackHubApp::RuntimeClassInitialize(v10, *a2, a3, a4, a5, *a6);
  if ( v9 >= 0 )
    v9 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFeedbackHubApp>>(
           (int)v10,
           &_GUID_abb07809_a867_4c65_9598_8b8f9d5e88d6,
           a1);
  if ( v10 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFeedbackHubApp>::Release(v10);
  return v9;
}
