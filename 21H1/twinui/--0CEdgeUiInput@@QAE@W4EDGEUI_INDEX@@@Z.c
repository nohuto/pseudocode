/*
 * XREFs of ??0CEdgeUiInput@@QAE@W4EDGEUI_INDEX@@@Z @ 0x100FCF49
 * Callers:
 *     ??$Make@VCEdgeUiInput@@AAW4EDGEUI_INDEX@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCEdgeUiInput@@@12@AAW4EDGEUI_INDEX@@@Z @ 0x100FCF0C (--$Make@VCEdgeUiInput@@AAW4EDGEUI_INDEX@@@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCEdgeUiInput@@@1.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIEdgeUiInput@@UIEdgeUiInputHintHost@@UIDropTarget@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputKeyboardNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@@WRL@Microsoft@@QAE@XZ @ 0x100FCFD9 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIEdgeUiInput@@UI.c)
 */

_DWORD *__thiscall CEdgeUiInput::CEdgeUiInput(_DWORD *this, int a2)
{
  _DWORD *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>();
  this[23] = -1;
  *this = &CEdgeUiInput::`vftable'{for `Microsoft::WRL::Details::Selector<CWRLObjectWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>>'};
  this[12] = 0;
  this[13] = 0;
  this[14] = 0;
  this[15] = 0;
  this[16] = 0;
  this[27] = -1;
  this[26] = -1;
  this[17] = a2;
  this[29] = 0x80000000;
  this[28] = 0x80000000;
  result = this;
  this[3] = &CEdgeUiInput::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>>'};
  this[4] = &CEdgeUiInput::`vftable'{for `IEdgeUiInputHintHost'};
  this[5] = &CEdgeUiInput::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>'};
  this[6] = &CEdgeUiInput::`vftable'{for `IImmersiveRawInputMouseNotification'};
  this[7] = &CEdgeUiInput::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>'};
  this[8] = &CEdgeUiInput::`vftable'{for `IImmersiveRawInputTouchNotification'};
  this[9] = &CEdgeUiInput::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveRawInputPenNotification>'};
  this[18] = 0;
  this[19] = 0;
  this[20] = 0;
  *((_BYTE *)this + 84) = 0;
  this[22] = 0;
  this[24] = 0;
  this[25] = 0;
  return result;
}
