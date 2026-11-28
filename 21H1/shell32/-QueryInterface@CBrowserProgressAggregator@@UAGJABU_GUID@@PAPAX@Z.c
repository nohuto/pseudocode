/*
 * XREFs of ?QueryInterface@CBrowserProgressAggregator@@UAGJABU_GUID@@PAPAX@Z @ 0x69902EC0
 * Callers:
 *     _CBrowserProgressAggregator_CreateInstance@12 @ 0x69900C70 (_CBrowserProgressAggregator_CreateInstance@12.c)
 *     ?QueryService@CExplorerBrowser@@UAGJABU_GUID@@0PAPAX@Z @ 0x69929320 (-QueryService@CExplorerBrowser@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?QueryInterface@CBrowserProgressAggregator@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AFE40 (-QueryInterface@CBrowserProgressAggregator@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

HRESULT __stdcall CBrowserProgressAggregator::QueryInterface(
        CBrowserProgressAggregator *this,
        const struct _GUID *riid,
        void **ppv)
{
  HRESULT v3; // esi
  _DWORD **v5; // ecx
  const struct _GUID *v6; // [esp+0h] [ebp-8h]
  const struct _GUID *v7; // [esp+4h] [ebp-4h]

  v3 = QISearch(this, &stru_698031F0, riid, ppv);
  if ( v3 < 0 )
  {
    if ( IsEqualGUID(v6, v7) )
    {
      v5 = (_DWORD **)*((_DWORD *)this + 9);
      if ( v5 )
        return ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v5)(**v5, v5, riid, ppv);
    }
  }
  return v3;
}
