/*
 * XREFs of ?QueryService@CProperTreeHost@@UAGJABU_GUID@@0PAPAX@Z @ 0x69BF62B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

HRESULT __stdcall CProperTreeHost::QueryService(
        CProperTreeHost *this,
        const struct _GUID *a2,
        const struct _GUID *riid,
        void **ppv)
{
  int v4; // esi
  _DWORD **v6; // ecx
  const struct _GUID *v8; // [esp+0h] [ebp-8h]
  const struct _GUID *v9; // [esp+0h] [ebp-8h]
  const struct _GUID *v10; // [esp+4h] [ebp-4h]
  const struct _GUID *v11; // [esp+4h] [ebp-4h]

  v4 = -2147467263;
  *ppv = 0;
  if ( IsEqualGUID(v8, v10) )
  {
    if ( IsEqualGUID(v9, v11) )
      return QISearch((char *)this - 236, &stru_69806DF8, riid, ppv);
    v6 = (_DWORD **)*((_DWORD *)this + 5);
    if ( v6 )
      return ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v6)(**v6, v6, riid, ppv);
  }
  return v4;
}
