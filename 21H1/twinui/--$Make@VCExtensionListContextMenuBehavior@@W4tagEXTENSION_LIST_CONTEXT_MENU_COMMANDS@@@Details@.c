/*
 * XREFs of ??$Make@VCExtensionListContextMenuBehavior@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCExtensionListContextMenuBehavior@@@12@$$QAW4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Z @ 0x1037CC5A
 * Callers:
 *     ?_AddContextMenuBehavior@SharingUI@@AAEJPAVElement@DirectUI@@@Z @ 0x1037E753 (-_AddContextMenuBehavior@SharingUI@@AAEJPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0CExtensionListContextMenuBehavior@@QAE@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Z @ 0x101BC807 (--0CExtensionListContextMenuBehavior@@QAE@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Z.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::Make<CExtensionListContextMenuBehavior,enum tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS>(
        _DWORD *a1,
        int *a2)
{
  void *v4; // eax
  int v5; // eax

  *a1 = 0;
  v4 = operator new(0x1Cu);
  if ( v4 )
  {
    v5 = CExtensionListContextMenuBehavior::CExtensionListContextMenuBehavior((int)v4, *a2);
    Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(a1, v5);
  }
  return a1;
}
