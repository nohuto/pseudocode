/*
 * XREFs of ?QueryInterface@CWaitForNavigateComplete@@UAGJABU_GUID@@PAPAX@Z @ 0x69B320D0
 * Callers:
 *     ?QueryInterface@CWaitForNavigateComplete@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AD8E0 (-QueryInterface@CWaitForNavigateComplete@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

HRESULT __stdcall CWaitForNavigateComplete::QueryInterface(
        CWaitForNavigateComplete *this,
        const struct _GUID *riid,
        void **ppv)
{
  HRESULT FreeThreadedMarshaler; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-8h]
  const struct _GUID *v6; // [esp+4h] [ebp-4h]

  FreeThreadedMarshaler = QISearch(this, &`CWaitForNavigateComplete::QueryInterface'::`2'::qit, riid, ppv);
  if ( FreeThreadedMarshaler < 0 )
  {
    if ( IsEqualGUID(v5, v6) )
    {
      if ( *((_DWORD *)this + 5) )
        return (***((int (__thiscall ****)(_DWORD, _DWORD, const struct _GUID *, void **))this + 5))(
                 ***((_DWORD ***)this + 5),
                 *((_DWORD *)this + 5),
                 riid,
                 ppv);
      FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)this + 1, (LPUNKNOWN *)this + 5);
      if ( FreeThreadedMarshaler >= 0 )
        return (***((int (__thiscall ****)(_DWORD, _DWORD, const struct _GUID *, void **))this + 5))(
                 ***((_DWORD ***)this + 5),
                 *((_DWORD *)this + 5),
                 riid,
                 ppv);
    }
  }
  return FreeThreadedMarshaler;
}
