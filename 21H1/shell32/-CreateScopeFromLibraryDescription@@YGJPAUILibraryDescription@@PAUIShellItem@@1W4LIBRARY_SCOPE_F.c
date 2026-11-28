/*
 * XREFs of ?CreateScopeFromLibraryDescription@@YGJPAUILibraryDescription@@PAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PBGPAPAUIScope@@@Z @ 0x69B42568
 * Callers:
 *     ?_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AAEJXZ @ 0x69B43A3C (-_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YGHPAUILocationDescription@@@Z @ 0x69A416D5 (-IsLibraryLocationOwnedByAnotherMachine@@YGHPAUILocationDescription@@@Z.c)
 *     ?IsSearchConnector@@YGHPAUIShellItem@@@Z @ 0x69B42A24 (-IsSearchConnector@@YGHPAUIShellItem@@@Z.c)
 *     ?_AddScopeForLocation@@YGJPAUILocationDescription2@@PAUIScope@@PAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PBG@Z @ 0x69B42F56 (-_AddScopeForLocation@@YGJPAUILocationDescription2@@PAUIScope@@PAUIShellItem@@W4SCOPE_ITEM_DEPTH.c)
 */

HRESULT __thiscall CreateScopeFromLibraryDescription(void *this, int a2, int a3, int a4, int a5, int a6, IUnknown **a7)
{
  unsigned int v7; // ebx
  HRESULT v8; // edi
  int v9; // ecx
  struct IShellItem *v11; // [esp+0h] [ebp-30h]
  LPVOID ppv; // [esp+18h] [ebp-18h] BYREF
  void *v14; // [esp+1Ch] [ebp-14h] BYREF
  IUnknown *punk; // [esp+20h] [ebp-10h] BYREF
  void *v16; // [esp+24h] [ebp-Ch] BYREF
  unsigned int v17; // [esp+28h] [ebp-8h] BYREF

  v7 = 0;
  *a7 = 0;
  v8 = CoCreateInstance(&CLSID_ScopeFactory, 0, 1u, &_GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &ppv);
  if ( v8 >= 0 )
  {
    v8 = (*(int (__thiscall **)(_DWORD, LPVOID, GUID *, IUnknown **))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           &_GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
           &punk);
    if ( v8 >= 0 )
    {
      IsSearchConnector(v11);
      v8 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)this + 52))(
             *(_DWORD *)(*(_DWORD *)this + 52),
             this,
             &v17);
      if ( v8 >= 0 )
      {
        do
        {
          if ( v7 >= v17 )
            break;
          v8 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, void **))(*(_DWORD *)this + 56))(
                 *(_DWORD *)(*(_DWORD *)this + 56),
                 this,
                 v7,
                 &v16);
          if ( v8 >= 0 )
          {
            v8 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v16)(
                   **(_DWORD **)v16,
                   v16,
                   &_GUID_f8e6532b_c735_4517_bf1d_cbe30df8fe1c,
                   &v14);
            if ( v8 >= 0 )
            {
              if ( !IsLibraryLocationOwnedByAnotherMachine(v16) )
                v8 = _AddScopeForLocation(v14, punk, a2, v9, 80, v9);
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
          }
          ++v7;
        }
        while ( v8 >= 0 );
        if ( v8 >= 0 )
          IUnknown_Set(a7, punk);
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v8;
}
