/*
 * XREFs of _CSendToMenu_CreateInstance@12 @ 0x69C6DDE0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CSendToMenu@@QAE@XZ @ 0x69C6C6AE (--0CSendToMenu@@QAE@XZ.c)
 *     ?QueryInterface@CSendToMenu@@UAGJABU_GUID@@PAPAX@Z @ 0x69C6CE20 (-QueryInterface@CSendToMenu@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Release@CSendToMenu@@UAGKXZ @ 0x69C6CEC0 (-Release@CSendToMenu@@UAGKXZ.c)
 */

HRESULT __stdcall CSendToMenu_CreateInstance(int a1, struct _GUID *a2, void **a3)
{
  CSendToMenu *v3; // esi
  HRESULT Interface; // edi
  CSendToMenu *v5; // eax

  v3 = 0;
  Interface = -2147024882;
  *a3 = 0;
  v5 = (CSendToMenu *)operator new(0x100u);
  if ( v5 )
    v3 = CSendToMenu::CSendToMenu(v5);
  if ( v3 )
  {
    Interface = CSendToMenu::QueryInterface(v3, a2, a3);
    CSendToMenu::Release(v3);
  }
  return Interface;
}
