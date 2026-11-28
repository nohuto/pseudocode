/*
 * XREFs of ?QueryInterface@CItemStore@@UAGJABU_GUID@@PAPAX@Z @ 0x69B97670
 * Callers:
 *     ?QueryInterface@CItemStore@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AECD0 (-QueryInterface@CItemStore@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CItemStore@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AECE0 (-QueryInterface@CItemStore@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     _CItemStore_CreateInstance@12 @ 0x69B97F10 (_CItemStore_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

HRESULT __stdcall CItemStore::QueryInterface(CItemStore *this, const struct _GUID *riid, void **ppv)
{
  HRESULT v3; // esi
  _DWORD **v4; // ecx
  const struct _GUID *v6; // [esp+0h] [ebp-8h]
  const struct _GUID *v7; // [esp+4h] [ebp-4h]

  v3 = QISearch(this, &stru_69828198, riid, ppv);
  if ( v3 < 0 )
  {
    if ( IsEqualGUID(v6, v7) )
    {
      v4 = (_DWORD **)*((_DWORD *)this + 4);
      if ( v4 )
        return ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v4)(**v4, v4, riid, ppv);
    }
  }
  return v3;
}
