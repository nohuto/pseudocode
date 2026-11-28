/*
 * XREFs of ?QueryInterface@CSendToMenu@@UAGJABU_GUID@@PAPAX@Z @ 0x69C6CE20
 * Callers:
 *     ?QueryInterface@CSendToMenu@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B3330 (-QueryInterface@CSendToMenu@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CSendToMenu@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B3340 (-QueryInterface@CSendToMenu@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CSendToMenu@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699B3350 (-QueryInterface@CSendToMenu@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CSendToMenu@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699B3360 (-QueryInterface@CSendToMenu@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CSendToMenu@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B3370 (-QueryInterface@CSendToMenu@@WM@AGJABU_GUID@@PAPAX@Z.c)
 *     _CSendToMenu_CreateInstance@12 @ 0x69C6DDE0 (_CSendToMenu_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

HRESULT __stdcall CSendToMenu::QueryInterface(CSendToMenu *this, const struct _GUID *riid, void **ppv)
{
  HRESULT FreeThreadedMarshaler; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-8h]
  const struct _GUID *v6; // [esp+4h] [ebp-4h]

  FreeThreadedMarshaler = QISearch(this, &`CSendToMenu::QueryInterface'::`2'::qit, riid, ppv);
  if ( FreeThreadedMarshaler == -2147467262 )
  {
    if ( IsEqualGUID(v5, v6) )
    {
      if ( *((_DWORD *)this + 15) )
        return (***((int (__thiscall ****)(_DWORD, _DWORD, const struct _GUID *, void **))this + 15))(
                 ***((_DWORD ***)this + 15),
                 *((_DWORD *)this + 15),
                 riid,
                 ppv);
      FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)this + 5, (LPUNKNOWN *)this + 15);
      if ( FreeThreadedMarshaler >= 0 )
        return (***((int (__thiscall ****)(_DWORD, _DWORD, const struct _GUID *, void **))this + 15))(
                 ***((_DWORD ***)this + 15),
                 *((_DWORD *)this + 15),
                 riid,
                 ppv);
    }
  }
  return FreeThreadedMarshaler;
}
