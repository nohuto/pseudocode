/*
 * XREFs of _AssocKeyFromElement@12 @ 0x698FDC08
 * Callers:
 *     _SHGetAssocKeys@12 @ 0x698C7340 (_SHGetAssocKeys@12.c)
 *     ?_AppendItem@CRegistryVerbArray@@AAEHPAUHKEY__@@PAUREGISTRY_VERB_ITEM@@@Z @ 0x698FDA19 (-_AppendItem@CRegistryVerbArray@@AAEHPAUHKEY__@@PAUREGISTRY_VERB_ITEM@@@Z.c)
 *     ?_GetAssocElementsAndKeys@CDefFolderMenu@@AAEXXZ @ 0x698FDABE (-_GetAssocElementsAndKeys@CDefFolderMenu@@AAEXXZ.c)
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AAEJXZ @ 0x69928337 (-AddStateRepoVerbs@CRegistryVerbArray@@AAEJXZ.c)
 *     ?SetAssocElement@CRegistryVerbsContextMenu@@UAGJPAUIAssociationElement@@@Z @ 0x699642C0 (-SetAssocElement@CRegistryVerbsContextMenu@@UAGJPAUIAssociationElement@@@Z.c)
 *     _IInitializeCommand_InitializeWithAssocElement@12 @ 0x69A6527D (_IInitializeCommand_InitializeWithAssocElement@12.c)
 *     ?OpenWithListRegister@@YGJKPBG0PAUIAssociationElement@@@Z @ 0x69AB925E (-OpenWithListRegister@@YGJKPBG0PAUIAssociationElement@@@Z.c)
 *     ?TryRegisterApplicationAssoc@CAssocHandler@@UAGJXZ @ 0x69ABA6E0 (-TryRegisterApplicationAssoc@CAssocHandler@@UAGJXZ.c)
 *     ?QueryContextMenu@CClientExtractIcon@@UAGJPAUHMENU__@@IIII@Z @ 0x69BACAD0 (-QueryContextMenu@CClientExtractIcon@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?GetKey@CAssocArray@@UAGJKW4ASSOCKEY@@PBGPAPAUHKEY__@@@Z @ 0x69C1B740 (-GetKey@CAssocArray@@UAGJKW4ASSOCKEY@@PBGPAPAUHKEY__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CAssocElement@@UAGKXZ @ 0x698E1D90 (-Release@CAssocElement@@UAGKXZ.c)
 *     ?GetSource@CAssocElement@@UAGJABU_GUID@@PAPAX@Z @ 0x698E2D80 (-GetSource@CAssocElement@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Release@CAssocShellElement@@UAGKXZ @ 0x698FDE70 (-Release@CAssocShellElement@@UAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall AssocKeyFromElement(_DWORD **this, int a2)
{
  int v2; // edi
  int (__stdcall *v3)(CAssocElement *, const struct _GUID *, void **); // esi
  int Source; // eax
  signed __int32 (__stdcall *v5)(CAssocElement *); // esi
  CAssocElement *v7; // [esp+Ch] [ebp-Ch] BYREF
  void *v8; // [esp+10h] [ebp-8h] BYREF

  v2 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, CAssocElement **))**this)(
         **this,
         this,
         &_GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a,
         &v7);
  if ( v2 >= 0 )
  {
    v3 = *(int (__stdcall **)(CAssocElement *, const struct _GUID *, void **))(*(_DWORD *)v7 + 16);
    if ( v3 == CAssocElement::GetSource )
      Source = CAssocElement::GetSource(v7, &_GUID_d960050c_f4e1_4294_ac4b_598913605923, &v8);
    else
      Source = ((int (__thiscall *)(int (__stdcall *)(CAssocElement *, const struct _GUID *, void **), CAssocElement *, GUID *, void **))v3)(
                 v3,
                 v7,
                 &_GUID_d960050c_f4e1_4294_ac4b_598913605923,
                 &v8);
    v2 = Source;
    if ( Source >= 0 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)v8 + 16))(
             *(_DWORD *)(*(_DWORD *)v8 + 16),
             v8,
             131097,
             a2);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
    v5 = *(signed __int32 (__stdcall **)(CAssocElement *))(*(_DWORD *)v7 + 8);
    if ( v5 == CAssocElement::Release )
    {
      CAssocElement::Release(v7);
    }
    else if ( (char *)v5 == (char *)CAssocShellElement::Release )
    {
      CAssocShellElement::Release(v7);
    }
    else
    {
      ((void (__thiscall *)(_DWORD, CAssocElement *))v5)(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
  }
  return v2;
}
