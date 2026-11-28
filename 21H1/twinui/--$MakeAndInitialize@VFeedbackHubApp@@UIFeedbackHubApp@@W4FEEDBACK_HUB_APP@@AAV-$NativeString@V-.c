/*
 * XREFs of ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAV456@AAY00$$CBGAAV456@@Details@WRL@Microsoft@@YGJPAPAUIFeedbackHubApp@@$$QAW4FEEDBACK_HUB_APP@@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@2AAY00$$CBG2@Z @ 0x10263650
 * Callers:
 *     ?_AddImmersiveAppEntry@CShellFeedbackService@@AAEJPAUIImmersiveApplication@@PAUIObjectCollection@@@Z @ 0x10265650 (-_AddImmersiveAppEntry@CShellFeedbackService@@AAEJPAUIImmersiveApplication@@PAUIObjectCollection.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubApp@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubApp@@@123@ABU_GUID@@PAPAX@Z @ 0x102632EA (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubApp.c)
 *     ??0FeedbackHubApp@@QAE@XZ @ 0x10263A20 (--0FeedbackHubApp@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubApp@@@Details@WRL@Microsoft@@UAGKXZ @ 0x10264FF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubApp@.c)
 *     ?RuntimeClassInitialize@FeedbackHubApp@@QAEJW4FEEDBACK_HUB_APP@@PBG111@Z @ 0x102651ED (-RuntimeClassInitialize@FeedbackHubApp@@QAEJW4FEEDBACK_HUB_APP@@PBG111@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<FeedbackHubApp,IFeedbackHubApp,enum FEEDBACK_HUB_APP,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,unsigned short const (&)[1],Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        int a5,
        _DWORD *a6)
{
  FeedbackHubApp *v7; // eax
  int v8; // esi
  FeedbackHubApp *v9; // edi

  *a1 = 0;
  v7 = (FeedbackHubApp *)operator new(0x24u);
  if ( !v7 )
    return -2147024882;
  v9 = FeedbackHubApp::FeedbackHubApp(v7);
  v8 = FeedbackHubApp::RuntimeClassInitialize(v9, *a2, *a3, *a4, a5, *a6);
  if ( v8 >= 0 )
    v8 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFeedbackHubApp>>(
           (int)v9,
           &_GUID_abb07809_a867_4c65_9598_8b8f9d5e88d6,
           a1);
  if ( v9 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFeedbackHubApp>::Release(v9);
  return v8;
}
