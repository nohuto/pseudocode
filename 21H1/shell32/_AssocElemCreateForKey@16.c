/*
 * XREFs of _AssocElemCreateForKey@16 @ 0x69A72950
 * Callers:
 *     ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AAEJXZ @ 0x698FDCE1 (-_EnsureAssocObject@CRegistryVerbsContextMenu@@AAEJXZ.c)
 *     ?SetAssociationInfoForBackgroundMenu@@YGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z @ 0x69A76E47 (-SetAssociationInfoForBackgroundMenu@@YGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _AssocCreateElement@12 @ 0x699296C0 (_AssocCreateElement@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall AssocElemCreateForKey(int a1, int a2, int a3, _DWORD *a4)
{
  int v4; // edi
  void *v6; // [esp+14h] [ebp-Ch] BYREF
  void *v7; // [esp+18h] [ebp-8h] BYREF

  *a4 = 0;
  v4 = AssocCreateElement(a1, (unsigned int)&_GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v7);
  if ( v4 >= 0 )
  {
    v4 = QuerySourceCreateFromKey(a2, 0, 0, &_GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v6);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v7 + 12))(*(_DWORD *)(*(_DWORD *)v7 + 12), v7, v6);
      if ( v4 >= 0 )
        v4 = (**(int (__thiscall ***)(_DWORD, void *, int, _DWORD *))v7)(**(_DWORD **)v7, v7, a3, a4);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return v4;
}
