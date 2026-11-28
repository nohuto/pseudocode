/*
 * XREFs of ??$Make@VCEdgeUiInput@@AAW4EDGEUI_INDEX@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCEdgeUiInput@@@12@AAW4EDGEUI_INDEX@@@Z @ 0x100FCF0C
 * Callers:
 *     ?s_CreateInstance@CEdgeUiInput@@SGJW4EDGEUI_INDEX@@ABU_GUID@@PAPAX@Z @ 0x100FCD41 (-s_CreateInstance@CEdgeUiInput@@SGJW4EDGEUI_INDEX@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInput@@UIEdgeUiInputHintHost@@UIDropTarget@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputKeyboardNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100FCE20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRL_ea_100FCE20.c)
 *     ??0CEdgeUiInput@@QAE@W4EDGEUI_INDEX@@@Z @ 0x100FCF49 (--0CEdgeUiInput@@QAE@W4EDGEUI_INDEX@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int *__fastcall Microsoft::WRL::Details::Make<CEdgeUiInput,enum EDGEUI_INDEX &>(int *a1, _DWORD *a2)
{
  void *v4; // eax
  int v5; // edi

  *a1 = 0;
  v4 = operator new(0x78u, (const struct std::nothrow_t *)std::nothrow);
  if ( v4 )
  {
    v5 = CEdgeUiInput::CEdgeUiInput(v4, *a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::Release(*a1);
    *a1 = v5;
  }
  return a1;
}
