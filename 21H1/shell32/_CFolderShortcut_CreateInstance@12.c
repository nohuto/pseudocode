/*
 * XREFs of _CFolderShortcut_CreateInstance@12 @ 0x69BB9A50
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CFolderShortcut@@QAE@XZ @ 0x69BB6E9A (--0CFolderShortcut@@QAE@XZ.c)
 *     ?QueryInterface@CFolderShortcut@@UAGJABU_GUID@@PAPAX@Z @ 0x69BB88B0 (-QueryInterface@CFolderShortcut@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Release@CFolderShortcut@@UAGKXZ @ 0x69BB8950 (-Release@CFolderShortcut@@UAGKXZ.c)
 */

HRESULT __stdcall CFolderShortcut_CreateInstance(int a1, struct _GUID *a2, void **a3)
{
  CFolderShortcut *v3; // esi
  HRESULT Interface; // edi
  CFolderShortcut *v5; // eax

  v3 = 0;
  Interface = -2147024882;
  *a3 = 0;
  v5 = (CFolderShortcut *)operator new(0x28Cu);
  if ( v5 )
    v3 = CFolderShortcut::CFolderShortcut(v5);
  if ( v3 )
  {
    Interface = CFolderShortcut::QueryInterface(v3, a2, a3);
    CFolderShortcut::Release(v3);
  }
  return Interface;
}
