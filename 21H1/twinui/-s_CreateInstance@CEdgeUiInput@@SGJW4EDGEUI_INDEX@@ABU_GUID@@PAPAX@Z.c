/*
 * XREFs of ?s_CreateInstance@CEdgeUiInput@@SGJW4EDGEUI_INDEX@@ABU_GUID@@PAPAX@Z @ 0x100FCD41
 * Callers:
 *     ?_InitializeComponent@CEdgeUiManager@@AAEJXZ @ 0x100EA518 (-_InitializeComponent@CEdgeUiManager@@AAEJXZ.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInput@@UIEdgeUiInputHintHost@@UIDropTarget@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputKeyboardNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInput@@UIEdgeUiInputHintHost@@UIDropTarget@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputKeyboardNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@@123@ABU_GUID@@PAPAX@Z @ 0x100FCDA7 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_100FCDA7.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInput@@UIEdgeUiInputHintHost@@UIDropTarget@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputKeyboardNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100FCE20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRL_ea_100FCE20.c)
 *     ?s_RegisterWindowClass@CEdgeUiInput@@CGXXZ @ 0x100FCE73 (-s_RegisterWindowClass@CEdgeUiInput@@CGXXZ.c)
 *     ??$Make@VCEdgeUiInput@@AAW4EDGEUI_INDEX@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCEdgeUiInput@@@12@AAW4EDGEUI_INDEX@@@Z @ 0x100FCF0C (--$Make@VCEdgeUiInput@@AAW4EDGEUI_INDEX@@@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCEdgeUiInput@@@1.c)
 */

int __thiscall CEdgeUiInput::s_CreateInstance(void *this, _DWORD *a2)
{
  int v2; // edi
  void *v4; // [esp+4h] [ebp-8h] BYREF
  int v5; // [esp+8h] [ebp-4h] BYREF

  v4 = this;
  *a2 = 0;
  Microsoft::WRL::Details::Make<CEdgeUiInput,enum EDGEUI_INDEX &>(&v5, &v4);
  if ( !v5 )
    return -2147024882;
  CEdgeUiInput::s_RegisterWindowClass();
  v2 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>>(
         v5,
         &_GUID_fb18bb6d_9459_42d0_9740_9134579e1c38,
         a2);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::Release(v5);
  return v2;
}
