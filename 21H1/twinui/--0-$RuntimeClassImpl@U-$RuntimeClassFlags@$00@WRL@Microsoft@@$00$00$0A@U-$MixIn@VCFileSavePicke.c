/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$00@23@@Details@WRL@Microsoft@@QAE@XZ @ 0x10307988
 * Callers:
 *     ??0?$RuntimeClass@U?$MixIn@VCFileOpenPickerUI@@VCFileOpenPickerUIBase@@$00@WRL@Microsoft@@@WRL@Microsoft@@QAE@XZ @ 0x103076AC (--0-$RuntimeClass@U-$MixIn@VCFileOpenPickerUI@@VCFileOpenPickerUIBase@@$00@WRL@Microsoft@@@WRL@M.c)
 *     ??0?$RuntimeClass@U?$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$00@WRL@Microsoft@@@WRL@Microsoft@@QAE@XZ @ 0x1030772A (--0-$RuntimeClass@U-$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$00@WRL@Microsoft@@@WRL@M.c)
 * Callees:
 *     ??0IRudeWindowManagerEvents@@QAE@XZ @ 0x100A9CF3 (--0IRudeWindowManagerEvents@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

_DWORD *__thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>>(
        _DWORD *this)
{
  _DWORD *result; // eax

  IRudeWindowManagerEvents::IRudeWindowManagerEvents((IRudeWindowManagerEvents *)(this + 1));
  result = this;
  this[3] = 1;
  return result;
}
