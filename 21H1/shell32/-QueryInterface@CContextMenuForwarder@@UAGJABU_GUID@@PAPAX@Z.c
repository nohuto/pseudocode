/*
 * XREFs of ?QueryInterface@CContextMenuForwarder@@UAGJABU_GUID@@PAPAX@Z @ 0x69BB39A0
 * Callers:
 *     ?QueryInterface@CContextMenuForwarder@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AF7F0 (-QueryInterface@CContextMenuForwarder@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CContextMenuForwarder@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AF800 (-QueryInterface@CContextMenuForwarder@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CContextMenuForwarder@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AF810 (-QueryInterface@CContextMenuForwarder@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CContextMenuForwarder@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699AF820 (-QueryInterface@CContextMenuForwarder@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CContextMenuForwarder@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699AF830 (-QueryInterface@CContextMenuForwarder@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CContextMenuForwarder@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AF840 (-QueryInterface@CContextMenuForwarder@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CContextMenuForwarder::QueryInterface(CContextMenuForwarder *this, const struct _GUID *riid, void **ppv)
{
  int v3; // ebx
  void *v4; // esi

  v3 = (***((int (__thiscall ****)(_DWORD, _DWORD, const struct _GUID *, void **))this + 7))(
         ***((_DWORD ***)this + 7),
         *((_DWORD *)this + 7),
         riid,
         ppv);
  if ( v3 >= 0 )
  {
    v4 = *ppv;
    if ( QISearch(this, &`CContextMenuForwarder::QueryInterface'::`5'::qit, riid, ppv) < 0 )
    {
      *ppv = 0;
      v3 = -2147467262;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return v3;
}
