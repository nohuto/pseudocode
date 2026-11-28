/*
 * XREFs of _CMoveToMenu_CreateInstance@12 @ 0x69C74E50
 * Callers:
 *     ?_SetupContextMenu@CCopyMoveToChooseFolder@@AAEJPAUIShellItemArray@@PAUIBindCtx@@PAPAUIContextMenu@@@Z @ 0x69C74BAE (-_SetupContextMenu@CCopyMoveToChooseFolder@@AAEJPAUIShellItemArray@@PAUIBindCtx@@PAPAUIContextMe.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CCopyMoveToMenu@@QAE@I@Z @ 0x69C728F7 (--0CCopyMoveToMenu@@QAE@I@Z.c)
 *     ?Release@CCopyMoveToMenu@@UAGKXZ @ 0x69C74260 (-Release@CCopyMoveToMenu@@UAGKXZ.c)
 */

HRESULT __stdcall CMoveToMenu_CreateInstance(int a1, IID *riid, void **ppv)
{
  CCopyMoveToMenu *v3; // esi
  HRESULT v4; // edi
  CCopyMoveToMenu *v5; // eax

  v3 = 0;
  v4 = -2147024882;
  *ppv = 0;
  v5 = (CCopyMoveToMenu *)operator new(0x24u);
  if ( v5 )
    v3 = CCopyMoveToMenu::CCopyMoveToMenu(v5, 1u);
  if ( v3 )
  {
    v4 = QISearch(v3, &`CCopyMoveToMenu::QueryInterface'::`2'::qit, riid, ppv);
    CCopyMoveToMenu::Release(v3);
  }
  return v4;
}
