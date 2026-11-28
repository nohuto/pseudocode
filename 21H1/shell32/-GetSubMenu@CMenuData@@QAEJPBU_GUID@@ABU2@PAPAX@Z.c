/*
 * XREFs of ?GetSubMenu@CMenuData@@QAEJPBU_GUID@@ABU2@PAPAX@Z @ 0x69CE2A74
 * Callers:
 *     ?_ReBindToFolder@CMenuSFToolbar@@IAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CE5740 (-_ReBindToFolder@CMenuSFToolbar@@IAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?v_GetSubMenu@CMenuSFToolbar@@MAEJHPBU_GUID@@ABU2@PAPAX@Z @ 0x69CE6770 (-v_GetSubMenu@CMenuSFToolbar@@MAEJHPBU_GUID@@ABU2@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __thiscall CMenuData::GetSubMenu(CMenuData *this, GUID *guidService, IID *riid, void **ppvOut)
{
  IUnknown *v4; // ecx

  *ppvOut = 0;
  v4 = (IUnknown *)*((_DWORD *)this + 5);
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
