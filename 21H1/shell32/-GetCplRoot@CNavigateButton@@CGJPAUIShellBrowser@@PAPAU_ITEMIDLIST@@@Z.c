/*
 * XREFs of ?GetCplRoot@CNavigateButton@@CGJPAUIShellBrowser@@PAPAU_ITEMIDLIST@@@Z @ 0x69CF153E
 * Callers:
 *     ?Navigate@CNavigateButton@@SGXPBG0PAUIUnknown@@_N@Z @ 0x69CF15FF (-Navigate@CNavigateButton@@SGXPBG0PAUIUnknown@@_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __fastcall CNavigateButton::GetCplRoot(int a1, int a2)
{
  int v3; // edi
  void *v5; // [esp+Ch] [ebp-Ch] BYREF
  void *v6; // [esp+10h] [ebp-8h] BYREF
  void *v7; // [esp+14h] [ebp-4h] BYREF

  v3 = (*(int (__thiscall **)(_DWORD, int, void **))(*(_DWORD *)a1 + 60))(*(_DWORD *)(*(_DWORD *)a1 + 60), a1, &v5);
  if ( v3 >= 0 )
  {
    v3 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v5)(
           **(_DWORD **)v5,
           v5,
           &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
           &v6);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)v6 + 20))(
             *(_DWORD *)(*(_DWORD *)v6 + 20),
             v6,
             &_GUID_52b14a6a_58f1_45bd_b00a_dce7403d951e,
             &v7);
      if ( v3 >= 0 )
      {
        v3 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v7 + 12))(*(_DWORD *)(*(_DWORD *)v7 + 12), v7, a2);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v3;
}
