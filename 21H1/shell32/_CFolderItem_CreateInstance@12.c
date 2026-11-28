/*
 * XREFs of _CFolderItem_CreateInstance@12 @ 0x69CC8C30
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CFolderItem@@QAE@XZ @ 0x69CC72D0 (--0CFolderItem@@QAE@XZ.c)
 *     ?QueryInterface@CFolderItem@@UAGJABU_GUID@@PAPAX@Z @ 0x69CC7F60 (-QueryInterface@CFolderItem@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Release@CFolderItem@@UAGKXZ @ 0x69CC8030 (-Release@CFolderItem@@UAGKXZ.c)
 */

HRESULT __stdcall CFolderItem_CreateInstance(int a1, struct _GUID *a2, void **a3)
{
  CFolderItem *v3; // esi
  HRESULT Interface; // edi
  CFolderItem *v5; // eax

  v3 = 0;
  Interface = -2147024882;
  *a3 = 0;
  v5 = (CFolderItem *)operator new(0x38u);
  if ( v5 )
    v3 = CFolderItem::CFolderItem(v5);
  if ( v3 )
  {
    Interface = CFolderItem::QueryInterface(v3, a2, a3);
    CFolderItem::Release(v3);
  }
  return Interface;
}
