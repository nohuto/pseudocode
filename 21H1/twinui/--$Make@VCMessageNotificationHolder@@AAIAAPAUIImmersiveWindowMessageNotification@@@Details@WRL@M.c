/*
 * XREFs of ??$Make@VCMessageNotificationHolder@@AAIAAPAUIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCMessageNotificationHolder@@@12@AAIAAPAUIImmersiveWindowMessageNotification@@@Z @ 0x1015148C
 * Callers:
 *     ?Register@CImmersiveWindowMessageService@@EAGJIPAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x100CA020 (-Register@CImmersiveWindowMessageService@@EAGJIPAUIImmersiveWindowMessageNotification@@PAK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0CMessageNotificationHolder@@QAE@IPAUIImmersiveWindowMessageNotification@@@Z @ 0x10151547 (--0CMessageNotificationHolder@@QAE@IPAUIImmersiveWindowMessageNotification@@@Z.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::Make<CMessageNotificationHolder,unsigned int &,IImmersiveWindowMessageNotification * &>(
        _DWORD *a1,
        unsigned int *a2,
        struct IImmersiveWindowMessageNotification **a3)
{
  CMessageNotificationHolder *v5; // eax
  CMessageNotificationHolder *v6; // eax

  *a1 = 0;
  v5 = (CMessageNotificationHolder *)operator new(0x20u);
  if ( v5 )
  {
    v6 = CMessageNotificationHolder::CMessageNotificationHolder(v5, *a2, *a3);
    Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(a1, (int)v6);
  }
  return a1;
}
