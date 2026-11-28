/*
 * XREFs of ?QueryObject@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBGABU_GUID@@PAPAX@Z @ 0x698D2320
 * Callers:
 *     ?_AppendItem@CRegistryVerbArray@@AAEHPAUHKEY__@@PAUREGISTRY_VERB_ITEM@@@Z @ 0x698FDA19 (-_AppendItem@CRegistryVerbArray@@AAEHPAUHKEY__@@PAUREGISTRY_VERB_ITEM@@@Z.c)
 *     ?QueryObject@CAssocApplicationElement@@UAGJW4ASSOCQUERY@@PBGABU_GUID@@PAPAX@Z @ 0x69A6F150 (-QueryObject@CAssocApplicationElement@@UAGJW4ASSOCQUERY@@PBGABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetVerbDelegate@CAssocShellElement@@MAEJPBGPAPAUIAssociationElement@@@Z @ 0x698D23D0 (-_GetVerbDelegate@CAssocShellElement@@MAEJPBGPAPAUIAssociationElement@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CAssocShellElement::QueryObject(int a1, unsigned int a2, struct IQuerySource *a3, int a4, _DWORD *a5)
{
  int v5; // edi
  int (__thiscall *v6)(CAssocShellElement *__hidden, struct IQuerySource *, struct IAssociationElement **); // edi
  int v7; // eax
  int v8; // eax
  int v9; // eax
  struct IAssociationElement *v11; // [esp+10h] [ebp-8h] BYREF

  *a5 = 0;
  v5 = -2147024809;
  if ( (a2 & 0x2000000) != 0 )
  {
    v6 = *(int (__thiscall **)(CAssocShellElement *__hidden, struct IQuerySource *, struct IAssociationElement **))(*(_DWORD *)(a1 - 4) + 48);
    v7 = v6 == CAssocShellElement::_GetVerbDelegate
       ? CAssocShellElement::_GetVerbDelegate((CAssocShellElement *)(a1 - 4), a3, &v11)
       : v6((CAssocShellElement *)(a1 - 4), a3, &v11);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v8 = *(_DWORD *)v11;
      if ( a2 == 35651598 )
        v9 = (*(int (__thiscall **)(_DWORD, struct IAssociationElement *, int, _DWORD *))v8)(*(_DWORD *)v8, v11, a4, a5);
      else
        v9 = (*(int (__thiscall **)(_DWORD, struct IAssociationElement *, unsigned int, _DWORD, int, _DWORD *))(v8 + 32))(
               *(_DWORD *)(v8 + 32),
               v11,
               a2,
               0,
               a4,
               a5);
      v5 = v9;
      (*(void (__thiscall **)(_DWORD, struct IAssociationElement *))(*(_DWORD *)v11 + 8))(
        *(_DWORD *)(*(_DWORD *)v11 + 8),
        v11);
    }
  }
  return v5;
}
