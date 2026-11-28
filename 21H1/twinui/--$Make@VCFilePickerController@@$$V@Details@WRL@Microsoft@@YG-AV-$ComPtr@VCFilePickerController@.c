/*
 * XREFs of ??$Make@VCFilePickerController@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCFilePickerController@@@12@XZ @ 0x1032E319
 * Callers:
 *     ?CFilePickerController_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x1032F4EE (-CFilePickerController_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0CFilePickerController@@QAE@XZ @ 0x1032E97A (--0CFilePickerController@@QAE@XZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::Details::Make<CFilePickerController,>(_DWORD *this)
{
  CFilePickerController *v2; // eax
  CFilePickerController *v3; // eax

  *this = 0;
  v2 = (CFilePickerController *)operator new(0x298u);
  if ( v2 )
  {
    v3 = CFilePickerController::CFilePickerController(v2);
    Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(this, (int)v3);
  }
  return this;
}
