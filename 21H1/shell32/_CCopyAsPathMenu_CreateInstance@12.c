/*
 * XREFs of _CCopyAsPathMenu_CreateInstance@12 @ 0x69C74D10
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CCopyAsPathMenu@@QAE@XZ @ 0x69C7282E (--0CCopyAsPathMenu@@QAE@XZ.c)
 *     ?Release@CCopyAsPathMenu@@UAGKXZ @ 0x69C741C0 (-Release@CCopyAsPathMenu@@UAGKXZ.c)
 */

HRESULT __stdcall CCopyAsPathMenu_CreateInstance(int a1, IID *riid, void **ppv)
{
  CCopyAsPathMenu *v3; // esi
  HRESULT v4; // edi
  CCopyAsPathMenu *v5; // eax

  v3 = 0;
  v4 = -2147024882;
  *ppv = 0;
  v5 = (CCopyAsPathMenu *)operator new(0x1Cu);
  if ( v5 )
    v3 = CCopyAsPathMenu::CCopyAsPathMenu(v5);
  if ( v3 )
  {
    v4 = QISearch(v3, &`CCopyAsPathMenu::QueryInterface'::`2'::qit, riid, ppv);
    CCopyAsPathMenu::Release(v3);
  }
  return v4;
}
