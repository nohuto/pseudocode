/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubApp@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubApp@@@123@ABU_GUID@@PAPAX@Z @ 0x102632EA
 * Callers:
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAV456@AAY00$$CBGAAV456@@Details@WRL@Microsoft@@YGJPAPAUIFeedbackHubApp@@$$QAW4FEEDBACK_HUB_APP@@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@2AAY00$$CBG2@Z @ 0x10263650 (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AAV-$NativeString@V-.c)
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AAY00$$CBGAAY00$$CBGAAY00$$CBGAAPBG@Details@WRL@Microsoft@@YGJPAPAUIFeedbackHubApp@@$$QAW4FEEDBACK_HUB_APP@@AAY00$$CBG22AAPBG@Z @ 0x102636CB (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AAY00$$CBGAAY00$$CBG.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubApp@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x10264FD0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_10264FD0.c)
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@PBGPBGPBGPBG@Details@WRL@Microsoft@@YGJPAPAUIFeedbackHubApp@@$$QAW4FEEDBACK_HUB_APP@@$$QAPBG222@Z @ 0x10265A7F (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@PBGPBGPBGPBG@Details.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFeedbackHubApp>>(
        int a1,
        _DWORD *a2,
        _DWORD *a3)
{
  int v4; // edi
  _DWORD *v5; // ecx

  v4 = 0;
  *a3 = 0;
  if ( InlineIsEqualGUID(a2, &_GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a3 = a1;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
    return 0;
  }
  else
  {
    if ( !InlineIsEqualGUID(v5, &_GUID_abb07809_a867_4c65_9598_8b8f9d5e88d6) )
      return -2147467262;
    *a3 = a1;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
    return v4;
  }
}
