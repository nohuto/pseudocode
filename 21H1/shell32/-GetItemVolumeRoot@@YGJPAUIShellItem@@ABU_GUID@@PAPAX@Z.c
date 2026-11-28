/*
 * XREFs of ?GetItemVolumeRoot@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69BD22E7
 * Callers:
 *     ?GetRootItem@@YGJPAUIShellItem@@W4ITEMROOTFLAGS@@ABU_GUID@@PAPAX@Z @ 0x69BD2569 (-GetRootItem@@YGJPAUIShellItem@@W4ITEMROOTFLAGS@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x698F86FC (--$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge GetItemVolumeRoot@<eax>(
        _DWORD **a1@<ecx>,
        void **a2@<esi>,
        struct IShellItem *a3,
        const struct _GUID *a4,
        void **a5)
{
  int Related; // edi
  void *v8; // [esp+8h] [ebp-10h] BYREF
  void *v9; // [esp+Ch] [ebp-Ch] BYREF
  int v10; // [esp+10h] [ebp-8h] BYREF

  a3->lpVtbl = 0;
  Related = GetRelatedItem<IIdentityName>(a1, 0, (int)a1, (int)&_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v9);
  if ( Related >= 0 )
  {
    while ( (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, int *, void **))(*(_DWORD *)v9 + 80))(
              *(_DWORD *)(*(_DWORD *)v9 + 80),
              v9,
              &PKEY_Volume_IsRoot,
              &v10,
              a2) < 0
         || !v10 )
    {
      a2 = &v8;
      Related = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 16))(*(_DWORD *)(*(_DWORD *)v9 + 16), v9);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
      if ( Related >= 0 )
      {
        Related = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v8)(
                    **(_DWORD **)v8,
                    v8,
                    &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                    &v9);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
        if ( Related >= 0 )
          continue;
      }
      return Related;
    }
    Related = (**(int (__thiscall ***)(_DWORD, void *, GUID *))v9)(
                **(_DWORD **)v9,
                v9,
                &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return Related;
}
