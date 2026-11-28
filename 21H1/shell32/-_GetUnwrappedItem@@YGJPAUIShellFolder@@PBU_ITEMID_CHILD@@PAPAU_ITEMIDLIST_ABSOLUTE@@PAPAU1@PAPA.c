/*
 * XREFs of ?_GetUnwrappedItem@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@PAPAU1@PAPAU2@@Z @ 0x69BB44A9
 * Callers:
 *     ?RemoveIDList@CResultsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BB3D00 (-RemoveIDList@CResultsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_UnwrapItemAndAdd@CResultsFolder@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PAPAU3@@Z @ 0x69BB470F (-_UnwrapItemAndAdd@CResultsFolder@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PAPAU3@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge _GetUnwrappedItem@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IShellFolder *a3,
        const struct _ITEMID_CHILD *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5,
        struct IShellFolder **a6,
        struct _ITEMID_CHILD **a7)
{
  int v7; // edi
  void *v9; // [esp+14h] [ebp-10h] BYREF
  void *v10; // [esp+18h] [ebp-Ch] BYREF
  void *v11; // [esp+1Ch] [ebp-8h] BYREF

  a3->lpVtbl = 0;
  *a5 = 0;
  if ( a4 )
    *(_DWORD *)a4 = 0;
  v7 = (*(int (__thiscall **)(_DWORD, int, int, _DWORD, GUID *, void **))(*(_DWORD *)a2 + 20))(
         *(_DWORD *)(*(_DWORD *)a2 + 20),
         a2,
         a1,
         0,
         &_GUID_3c5a1c94_c951_4cb7_bb6d_3b93f30cce93,
         &v9);
  if ( v7 >= 0 )
  {
    v7 = (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v9 + 16))(
           *(_DWORD *)(*(_DWORD *)v9 + 16),
           v9,
           &v10);
    if ( v7 >= 0 )
    {
      v7 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v10)(
             **(_DWORD **)v10,
             v10,
             &_GUID_b3a4b685_b685_4805_99d9_5dead2873236,
             &v11);
      if ( v7 >= 0 )
      {
        v7 = (*(int (__thiscall **)(_DWORD, void *, struct IShellFolder *, const struct _ITEMID_CHILD *, struct _ITEMIDLIST_ABSOLUTE **))(*(_DWORD *)v11 + 16))(
               *(_DWORD *)(*(_DWORD *)v11 + 16),
               v11,
               a3,
               a4,
               a5);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return v7;
}
