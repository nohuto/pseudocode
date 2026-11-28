/*
 * XREFs of ?_AppendItem@CRegistryVerbArray@@AAEHPAUHKEY__@@PAUREGISTRY_VERB_ITEM@@@Z @ 0x698FDA19
 * Callers:
 *     ?_AddOrderedKeys@CRegistryVerbArray@@AAEXPAUHKEY__@@0PBG@Z @ 0x698FD56F (-_AddOrderedKeys@CRegistryVerbArray@@AAEXPAUHKEY__@@0PBG@Z.c)
 *     ?_AddEnumKeys@CRegistryVerbArray@@AAEXPAUHKEY__@@0@Z @ 0x698FD7FD (-_AddEnumKeys@CRegistryVerbArray@@AAEXPAUHKEY__@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?QueryObject@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBGABU_GUID@@PAPAX@Z @ 0x698D2320 (-QueryObject@CAssocShellElement@@UAGJW4ASSOCQUERY@@PBGABU_GUID@@PAPAX@Z.c)
 *     _AssocKeyFromElement@12 @ 0x698FDC08 (_AssocKeyFromElement@12.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 */

int __thiscall CRegistryVerbArray::_AppendItem(CRegistryVerbArray *this, HKEY a2, struct REGISTRY_VERB_ITEM *pitem)
{
  int v4; // ecx
  int v5; // edi
  int (__stdcall *v6)(int, unsigned int, struct IQuerySource *, int, _DWORD *); // ebx
  int Object; // eax
  HKEY *v8; // ebx
  struct IQuerySource *v10; // [esp-Ch] [ebp-1Ch]
  CRegistryVerbArray *v11; // [esp+Ch] [ebp-4h]

  v4 = *((_DWORD *)this + 1);
  v11 = this;
  v5 = 0;
  v6 = *(int (__stdcall **)(int, unsigned int, struct IQuerySource *, int, _DWORD *))(*(_DWORD *)v4 + 32);
  v10 = (struct REGISTRY_VERB_ITEM *)((char *)pitem + 8);
  if ( v6 == CAssocShellElement::QueryObject )
    Object = CAssocShellElement::QueryObject(
               v4,
               0x220000Eu,
               v10,
               (int)&_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
               pitem);
  else
    Object = ((int (__thiscall *)(int (__stdcall *)(int, unsigned int, struct IQuerySource *, int, _DWORD *), int, int, struct IQuerySource *, GUID *, struct REGISTRY_VERB_ITEM *))v6)(
               v6,
               v4,
               35651598,
               v10,
               &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
               pitem);
  if ( Object >= 0 )
  {
    v8 = (HKEY *)((char *)pitem + 4);
    if ( AssocKeyFromElement(*(void **)pitem, (int)pitem + 4) >= 0 )
    {
      if ( (int)GetRegDataDrivenCommandWithAssociation(
                  *((_DWORD *)v11 + 2),
                  *(_DWORD *)pitem,
                  a2,
                  (char *)pitem + 8,
                  &_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                  (char *)pitem + 136) >= 0 )
      {
        if ( g_pfn_DSA_InsertItem(*(HDSA *)v11, 0x7FFFFFFF, pitem) >= 0 )
          return 1;
        (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)pitem + 34) + 8))(
          *(_DWORD *)(**((_DWORD **)pitem + 34) + 8),
          *((_DWORD *)pitem + 34));
      }
      RegCloseKey(*v8);
      *v8 = 0;
    }
  }
  return v5;
}
