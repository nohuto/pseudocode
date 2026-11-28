/*
 * XREFs of ?QueryInterface@CMVQueryEnumFactory@@UAGJABU_GUID@@PAPAX@Z @ 0x69B3A650
 * Callers:
 *     ?CMVQueryEnumFactory_Create@@YGJABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x69B38F1D (-CMVQueryEnumFactory_Create@@YGJABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

HRESULT __stdcall CMVQueryEnumFactory::QueryInterface(CMVQueryEnumFactory *this, const struct _GUID *riid, void **ppv)
{
  HRESULT FreeThreadedMarshaler; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-8h]
  const struct _GUID *v6; // [esp+4h] [ebp-4h]

  FreeThreadedMarshaler = QISearch(this, &stru_69827BF0, riid, ppv);
  if ( FreeThreadedMarshaler < 0 )
  {
    if ( IsEqualGUID(v5, v6) )
    {
      if ( *((_DWORD *)this + 7) )
        return (***((int (__thiscall ****)(_DWORD, _DWORD, const struct _GUID *, void **))this + 7))(
                 ***((_DWORD ***)this + 7),
                 *((_DWORD *)this + 7),
                 riid,
                 ppv);
      FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)this, (LPUNKNOWN *)this + 7);
      if ( FreeThreadedMarshaler >= 0 )
        return (***((int (__thiscall ****)(_DWORD, _DWORD, const struct _GUID *, void **))this + 7))(
                 ***((_DWORD ***)this + 7),
                 *((_DWORD *)this + 7),
                 riid,
                 ppv);
    }
  }
  return FreeThreadedMarshaler;
}
