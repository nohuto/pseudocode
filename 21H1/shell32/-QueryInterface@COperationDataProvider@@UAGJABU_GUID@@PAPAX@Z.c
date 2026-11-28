/*
 * XREFs of ?QueryInterface@COperationDataProvider@@UAGJABU_GUID@@PAPAX@Z @ 0x69B20020
 * Callers:
 *     ?QueryInterface@COperationDataProvider@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AD1C0 (-QueryInterface@COperationDataProvider@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?s_CreateInstance@COperationDataProvider@@SGJABU_GUID@@PAPAX@Z @ 0x69B2CE64 (-s_CreateInstance@COperationDataProvider@@SGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

HRESULT __stdcall COperationDataProvider::QueryInterface(
        COperationDataProvider *this,
        const struct _GUID *riid,
        void **ppv)
{
  HRESULT FreeThreadedMarshaler; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-8h]
  const struct _GUID *v6; // [esp+4h] [ebp-4h]

  FreeThreadedMarshaler = QISearch(this, &`COperationDataProvider::QueryInterface'::`2'::qit, riid, ppv);
  if ( FreeThreadedMarshaler < 0 )
  {
    if ( IsEqualGUID(v5, v6) )
    {
      if ( *((_DWORD *)this + 9) )
        return (***((int (__thiscall ****)(_DWORD, _DWORD, const struct _GUID *, void **))this + 9))(
                 ***((_DWORD ***)this + 9),
                 *((_DWORD *)this + 9),
                 riid,
                 ppv);
      FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)this, (LPUNKNOWN *)this + 9);
      if ( FreeThreadedMarshaler >= 0 )
        return (***((int (__thiscall ****)(_DWORD, _DWORD, const struct _GUID *, void **))this + 9))(
                 ***((_DWORD ***)this + 9),
                 *((_DWORD *)this + 9),
                 riid,
                 ppv);
    }
  }
  return FreeThreadedMarshaler;
}
