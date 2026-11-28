/*
 * XREFs of ?GetSubMenu@CMenuStaticData@CMenuStaticToolbar@@QAEJPBU_GUID@@ABU3@PAPAX@Z @ 0x69CE713C
 * Callers:
 *     ?v_GetSubMenu@CMenuStaticToolbar@@MAEJHPBU_GUID@@ABU2@PAPAX@Z @ 0x69CE7D20 (-v_GetSubMenu@CMenuStaticToolbar@@MAEJHPBU_GUID@@ABU2@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __thiscall CMenuStaticToolbar::CMenuStaticData::GetSubMenu(
        IUnknown **this,
        GUID *guidService,
        IID *riid,
        void **ppvOut)
{
  IUnknown *v4; // ecx

  *ppvOut = 0;
  v4 = *this;
  if ( !v4 )
    return -2147467262;
  if ( guidService )
    return IUnknown_QueryService(v4, guidService, riid, ppvOut);
  return ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, IID *, void **))v4->QueryInterface)(
           v4->QueryInterface,
           v4,
           riid,
           ppvOut);
}
