/*
 * XREFs of ?QueryInterface@CExtractConstIcon@@UAGJABU_GUID@@PAPAX@Z @ 0x69CB17A0
 * Callers:
 *     ?QueryInterface@CExtractConstIcon@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B3FC0 (-QueryInterface@CExtractConstIcon@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CExtractConstIcon@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B3FD0 (-QueryInterface@CExtractConstIcon@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CExtractConstIcon@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B3FE0 (-QueryInterface@CExtractConstIcon@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CExtractConstIcon@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699B3FF0 (-QueryInterface@CExtractConstIcon@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CExtractConstIcon@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B4000 (-QueryInterface@CExtractConstIcon@@WM@AGJABU_GUID@@PAPAX@Z.c)
 *     _CExtractConstIcon_CreateInstance@12 @ 0x69CB1A90 (_CExtractConstIcon_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

HRESULT __stdcall CExtractConstIcon::QueryInterface(CExtractConstIcon *this, const struct _GUID *riid, void **ppv)
{
  HRESULT FreeThreadedMarshaler; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-8h]
  const struct _GUID *v6; // [esp+4h] [ebp-4h]

  FreeThreadedMarshaler = QISearch(this, &stru_6982ACA0, riid, ppv);
  if ( FreeThreadedMarshaler == -2147467262 )
  {
    if ( IsEqualGUID(v5, v6) )
    {
      if ( *((_DWORD *)this + 270) )
        return (***((int (__thiscall ****)(_DWORD, _DWORD, const struct _GUID *, void **))this + 270))(
                 ***((_DWORD ***)this + 270),
                 *((_DWORD *)this + 270),
                 riid,
                 ppv);
      FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)this, (LPUNKNOWN *)this + 270);
      if ( FreeThreadedMarshaler >= 0 )
        return (***((int (__thiscall ****)(_DWORD, _DWORD, const struct _GUID *, void **))this + 270))(
                 ***((_DWORD ***)this + 270),
                 *((_DWORD *)this + 270),
                 riid,
                 ppv);
    }
  }
  return FreeThreadedMarshaler;
}
