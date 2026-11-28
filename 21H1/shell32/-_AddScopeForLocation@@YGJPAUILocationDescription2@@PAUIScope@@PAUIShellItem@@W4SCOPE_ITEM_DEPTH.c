/*
 * XREFs of ?_AddScopeForLocation@@YGJPAUILocationDescription2@@PAUIScope@@PAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PBG@Z @ 0x69B42F56
 * Callers:
 *     ?CreateScopeFromLibraryDescription@@YGJPAUILibraryDescription@@PAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PBGPAPAUIScope@@@Z @ 0x69B42568 (-CreateScopeFromLibraryDescription@@YGJPAUILibraryDescription@@PAUIShellItem@@1W4LIBRARY_SCOPE_F.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddScopeForItem@@YGJPAUIShellItem@@PAUIScope@@PBGW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@2@Z @ 0x69B42E81 (-_AddScopeForItem@@YGJPAUIShellItem@@PAUIScope@@PBGW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@2@Z.c)
 *     ?_CreateScopeItemForLocation@@YGJPAUIShellItem@@PAUILocationDescription@@PAPAU1@@Z @ 0x69B4328B (-_CreateScopeItemForLocation@@YGJPAUIShellItem@@PAUILocationDescription@@PAPAU1@@Z.c)
 */

HRESULT __fastcall _AddScopeForLocation(int a1, int a2, void *a3, int a4, int a5, int a6)
{
  HRESULT v8; // edi
  void *lpVtbl; // eax
  int (__thiscall *v10)(_DWORD, struct IShellItemVtbl *, int, LPVOID *); // esi
  int v11; // ecx
  struct ILocationDescription *v13; // [esp+0h] [ebp-20h]
  struct IShellItem **v14; // [esp+4h] [ebp-1Ch]
  void *v15; // [esp+10h] [ebp-10h] BYREF
  LPVOID pv; // [esp+14h] [ebp-Ch] BYREF
  struct IShellItem v17; // [esp+18h] [ebp-8h] BYREF

  pv = a3;
  if ( (*(int (__thiscall **)(_DWORD, int, GUID *, void **))(*(_DWORD *)a1 + 80))(
         *(_DWORD *)(*(_DWORD *)a1 + 80),
         a1,
         &_GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
         &v15) >= 0 )
  {
    v8 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, LPVOID *))(*(_DWORD *)v15 + 32))(
           *(_DWORD *)(*(_DWORD *)v15 + 32),
           v15,
           0,
           &_GUID_2c1c7e2e_2d0e_4059_831e_1e6f82335c2e,
           &pv);
    if ( v8 >= 0 )
    {
      do
      {
        if ( (*(int (__thiscall **)(_DWORD, LPVOID, int, GUID *, struct IShellItem *, _DWORD))(*(_DWORD *)pv + 12))(
               *(_DWORD *)(*(_DWORD *)pv + 12),
               pv,
               1,
               &_GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
               &v17,
               0) )
        {
          break;
        }
        v8 = (*(int (__thiscall **)(_DWORD, int, struct IShellItemVtbl *))(*(_DWORD *)a2 + 12))(
               *(_DWORD *)(*(_DWORD *)a2 + 12),
               a2,
               v17.lpVtbl);
        (*((void (__thiscall **)(_DWORD, struct IShellItemVtbl *))v17.lpVtbl->QueryInterface + 2))(
          *((_DWORD *)v17.lpVtbl->QueryInterface + 2),
          v17.lpVtbl);
      }
      while ( v8 >= 0 );
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)pv + 8))(*(_DWORD *)(*(_DWORD *)pv + 8), pv);
    }
    lpVtbl = v15;
    goto LABEL_13;
  }
  if ( (*(int (__thiscall **)(_DWORD, int, GUID *, struct IShellItem *))(*(_DWORD *)a1 + 56))(
         *(_DWORD *)(*(_DWORD *)a1 + 56),
         a1,
         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v17) >= 0
    || (v8 = _CreateScopeItemForLocation(&v17, v13, v14), v8 >= 0) )
  {
    v10 = (int (__thiscall *)(_DWORD, struct IShellItemVtbl *, int, LPVOID *))*((_DWORD *)v17.lpVtbl->QueryInterface + 5);
    if ( v10(v10, v17.lpVtbl, -2147319808, &pv) < 0 )
    {
      v8 = 1;
    }
    else
    {
      CoTaskMemFree(pv);
      v8 = _AddScopeForItem(a2, (int)v17.lpVtbl, (int)v10, 0, v11, a5, v11);
    }
    lpVtbl = v17.lpVtbl;
LABEL_13:
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)lpVtbl + 8))(*(_DWORD *)(*(_DWORD *)lpVtbl + 8), lpVtbl);
  }
  return v8;
}
