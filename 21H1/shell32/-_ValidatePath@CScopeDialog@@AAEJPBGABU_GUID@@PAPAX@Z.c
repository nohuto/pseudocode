/*
 * XREFs of ?_ValidatePath@CScopeDialog@@AAEJPBGABU_GUID@@PAPAX@Z @ 0x69A59073
 * Callers:
 *     ?_AddPathToTree@CScopeDialog@@AAEJXZ @ 0x69A565D8 (-_AddPathToTree@CScopeDialog@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CreateItemFromUserInput@12 @ 0x69CB93DA (_CreateItemFromUserInput@12.c)
 */

int __userpurge CScopeDialog::_ValidatePath@<eax>(
        int a1@<esi>,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v5; // edi
  LPVOID pv; // [esp+8h] [ebp-14h] BYREF
  void *v8; // [esp+Ch] [ebp-10h] BYREF
  void *v9; // [esp+10h] [ebp-Ch] BYREF
  void *v10; // [esp+14h] [ebp-8h] BYREF

  *a4 = 0;
  v5 = CreateItemFromUserInput(a2, &v10);
  if ( v5 >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **, int))(*(_DWORD *)v10 + 12))(
           *(_DWORD *)(*(_DWORD *)v10 + 12),
           v10,
           0,
           &BHID_SFObject,
           &_GUID_000214e6_0000_0000_c000_000000000046,
           &v8,
           a1);
    if ( v5 >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int, void **))(*(_DWORD *)v8 + 16))(
             *(_DWORD *)(*(_DWORD *)v8 + 16),
             v8,
             0,
             224,
             &v9);
      if ( !v5 )
      {
        v5 = (*(int (__thiscall **)(_DWORD, void *, int, LPVOID *, _DWORD))(*(_DWORD *)v9 + 12))(
               *(_DWORD *)(*(_DWORD *)v9 + 12),
               v9,
               1,
               &pv,
               0);
        if ( v5 >= 0 )
        {
          v5 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v10)(
                 **(_DWORD **)v10,
                 v10,
                 &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 a4);
          CoTaskMemFree(pv);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  return v5;
}
