/*
 * XREFs of ?OpenItem@CLibrariesTransfer@@UAGJPAUIShellItem@@KABU_GUID@@PAPAX@Z @ 0x69C40570
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x698F86FC (--$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsLibrary@@YGHPAUIShellItem@@@Z @ 0x69A554B8 (-IsLibrary@@YGHPAUIShellItem@@@Z.c)
 */

int __stdcall CLibrariesTransfer::OpenItem(
        CLibrariesTransfer *this,
        struct IShellItem *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  int Related; // edi
  void *v7; // [esp+10h] [ebp-14h] BYREF
  void *v8; // [esp+14h] [ebp-10h] BYREF
  void *v9; // [esp+18h] [ebp-Ch] BYREF
  unsigned int v10; // [esp+1Ch] [ebp-8h] BYREF

  *a5 = 0;
  Related = GetRelatedItem<IIdentityName>(a2, 0, (int)a2, (int)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v8);
  if ( Related >= 0 )
  {
    Related = (*(int (__thiscall **)(_DWORD, _DWORD, void *, unsigned int, GUID *, void **))(**((_DWORD **)this + 2) + 24))(
                *(_DWORD *)(**((_DWORD **)this + 2) + 24),
                *((_DWORD *)this + 2),
                v8,
                a3,
                &_GUID_ff5693be_2ce0_4d48_b5c5_40817d1acdb9,
                &v9);
    if ( Related < 0 )
    {
LABEL_11:
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
      return Related;
    }
    if ( IsLibrary(v8) )
    {
      Related = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v9)(
                  **(_DWORD **)v9,
                  v9,
                  &_GUID_ca53c336_6d6d_4d41_8e63_37f8a7651bd1,
                  &v7);
      if ( Related < 0 )
      {
LABEL_10:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
        goto LABEL_11;
      }
      Related = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v9 + 12))(
                  *(_DWORD *)(*(_DWORD *)v9 + 12),
                  v9,
                  &v10);
      if ( Related >= 0 )
        Related = (*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v7 + 16))(
                    *(_DWORD *)(*(_DWORD *)v7 + 16),
                    v7,
                    v10 | 0x10);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
    if ( Related >= 0 )
      Related = (**(int (__thiscall ***)(_DWORD, void *, const struct _GUID *, void **))v9)(**(_DWORD **)v9, v9, a4, a5);
    goto LABEL_10;
  }
  return Related;
}
