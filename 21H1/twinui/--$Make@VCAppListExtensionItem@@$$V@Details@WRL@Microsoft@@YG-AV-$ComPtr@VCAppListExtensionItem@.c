/*
 * XREFs of ??$Make@VCAppListExtensionItem@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCAppListExtensionItem@@@12@XZ @ 0x103D9D5B
 * Callers:
 *     ?CreateInstance@CAppListExtensionItem@@SGJPAUIExtensionListItem@@PAUIShellItem@@PAPAUIAppListItem@@@Z @ 0x103DB18D (-CreateInstance@CAppListExtensionItem@@SGJPAUIExtensionListItem@@PAUIShellItem@@PAPAUIAppListIte.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInputTracker@@@Details@WRL@Microsoft@@UAGKXZ @ 0x10123270 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInputTracker@@@.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CAppListExtensionItem@@QAE@XZ @ 0x103DA741 (--0CAppListExtensionItem@@QAE@XZ.c)
 */

int *__thiscall Microsoft::WRL::Details::Make<CAppListExtensionItem,>(int *this)
{
  CAppListExtensionItem *v2; // eax
  CAppListExtensionItem *v3; // edi

  *this = 0;
  v2 = (CAppListExtensionItem *)operator new(0x20u);
  if ( v2 )
  {
    v3 = CAppListExtensionItem::CAppListExtensionItem(v2);
    if ( *this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IInputTracker>::Release(*this);
    *this = (int)v3;
  }
  return this;
}
