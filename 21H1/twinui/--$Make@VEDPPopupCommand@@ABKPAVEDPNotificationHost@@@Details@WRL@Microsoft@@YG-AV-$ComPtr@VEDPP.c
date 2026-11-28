/*
 * XREFs of ??$Make@VEDPPopupCommand@@ABKPAVEDPNotificationHost@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VEDPPopupCommand@@@12@ABK$$QAPAVEDPNotificationHost@@@Z @ 0x103554FF
 * Callers:
 *     ?_CreateDialog@EDPNotificationHost@@AAEJW4EDP_POLICY_RESULT@@PBG@Z @ 0x10356115 (-_CreateDialog@EDPNotificationHost@@AAEJW4EDP_POLICY_RESULT@@PBG@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0EDPPopupCommand@@QAE@IPAUIPopupCommandHandler@@@Z @ 0x10355802 (--0EDPPopupCommand@@QAE@IPAUIPopupCommandHandler@@@Z.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::Make<EDPPopupCommand,unsigned long const &,EDPNotificationHost *>(
        _DWORD *a1,
        unsigned int *a2,
        int a3)
{
  EDPPopupCommand *v5; // eax
  EDPPopupCommand *v6; // eax

  *a1 = 0;
  v5 = (EDPPopupCommand *)operator new(0x14u);
  if ( v5 )
  {
    v6 = EDPPopupCommand::EDPPopupCommand(
           v5,
           *a2,
           *(_DWORD *)a3 != 0 ? (struct IPopupCommandHandler *)(*(_DWORD *)a3 + 60) : 0);
    Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(a1, (int)v6);
  }
  return a1;
}
