/*
 * XREFs of ?QueryInterface@CBrowserProgressAggregatorConnector@@UAGJABU_GUID@@PAPAX@Z @ 0x69968090
 * Callers:
 *     ?QueryInterface@CBrowserProgressAggregatorConnector@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AFE50 (-QueryInterface@CBrowserProgressAggregatorConnector@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

HRESULT __stdcall CBrowserProgressAggregatorConnector::QueryInterface(
        CBrowserProgressAggregatorConnector *this,
        const struct _GUID *riid,
        void **ppv)
{
  HRESULT v3; // esi
  _DWORD **v5; // ecx
  const struct _GUID *v6; // [esp+0h] [ebp-8h]
  const struct _GUID *v7; // [esp+4h] [ebp-4h]

  v3 = QISearch(this, &stru_6980B738, riid, ppv);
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
