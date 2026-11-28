/*
 * XREFs of ?_CreateStackedIDList@CDefView@@AAEJABU_tagpropertykey@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A4A20E
 * Callers:
 *     ?StackByProperty@CDefView@@UAGJABU_tagpropertykey@@@Z @ 0x69A45D20 (-StackByProperty@CDefView@@UAGJABU_tagpropertykey@@@Z.c)
 *     ?_NavigateToColumnFilter@CDefView@@AAEJABU_tagpropertykey@@PAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x69A4F199 (-_NavigateToColumnFilter@CDefView@@AAEJABU_tagpropertykey@@PAUIFilterCondition@@W4tagARRANGE_MOD.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CreateSearchOnAnyFolder@CDefView@@AAEJPAUIShellItem@@U_GUID@@ABU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A49FA2 (-_CreateSearchOnAnyFolder@CDefView@@AAEJPAUIShellItem@@U_GUID@@ABU_tagpropertykey@@W4SCOPE_ITEM_.c)
 */

HRESULT __thiscall CDefView::_CreateStackedIDList(
        CDefView *this,
        const struct _tagpropertykey *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  int v3; // edx

  *a3 = 0;
  v3 = *((_DWORD *)this + 78);
  if ( v3 )
    return (*(int (__thiscall **)(_DWORD, int, const struct _tagpropertykey *, struct _ITEMIDLIST_ABSOLUTE **))(*(_DWORD *)v3 + 96))(
             *(_DWORD *)(*(_DWORD *)v3 + 96),
             v3,
             a2,
             a3);
  else
    return CDefView::_CreateSearchOnAnyFolder(
             (IUnknown **)this,
             *((IUnknown **)this + 103),
             (int)a2,
             *((_DWORD *)this + 170),
             (IUnknown *)a3,
             *((_DWORD *)this + 55),
             *((_DWORD *)this + 56),
             *((_DWORD *)this + 57),
             *((_DWORD *)this + 58));
}
