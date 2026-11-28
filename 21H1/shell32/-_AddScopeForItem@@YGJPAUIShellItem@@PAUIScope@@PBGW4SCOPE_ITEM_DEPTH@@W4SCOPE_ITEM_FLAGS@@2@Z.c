/*
 * XREFs of ?_AddScopeForItem@@YGJPAUIShellItem@@PAUIScope@@PBGW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@2@Z @ 0x69B42E81
 * Callers:
 *     ?_AddScopeForLocation@@YGJPAUILocationDescription2@@PAUIScope@@PAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PBG@Z @ 0x69B42F56 (-_AddScopeForLocation@@YGJPAUILocationDescription2@@PAUIScope@@PAUIShellItem@@W4SCOPE_ITEM_DEPTH.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge _AddScopeForItem@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        int a3@<esi>,
        unsigned int a4,
        int a5,
        int a6,
        int a7)
{
  HRESULT v7; // edi
  LPVOID ppv; // [esp+10h] [ebp-Ch] BYREF
  void *v12; // [esp+14h] [ebp-8h] BYREF

  v7 = CoCreateInstance(&CLSID_ScopeFactory, 0, 1u, &_GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(int (__thiscall **)(_DWORD, LPVOID, int, int, int, int, GUID *, void **, int))(*(_DWORD *)ppv + 32))(
           *(_DWORD *)(*(_DWORD *)ppv + 32),
           ppv,
           a2,
           1,
           2,
           a6,
           &_GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
           &v12,
           a3);
    if ( v7 >= 0 )
    {
      if ( a4 )
        (*(void (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v12 + 44))(
          *(_DWORD *)(*(_DWORD *)v12 + 44),
          v12,
          a4);
      v7 = (*(int (__thiscall **)(_DWORD, int, void *))(*(_DWORD *)a1 + 12))(*(_DWORD *)(*(_DWORD *)a1 + 12), a1, v12);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v7;
}
