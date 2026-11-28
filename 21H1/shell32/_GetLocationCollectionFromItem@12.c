/*
 * XREFs of _GetLocationCollectionFromItem@12 @ 0x69CA4C77
 * Callers:
 *     ?_HandleAddLocation@CManageLibraryLocationBase@@IAEXXZ @ 0x69CA0D41 (-_HandleAddLocation@CManageLibraryLocationBase@@IAEXXZ.c)
 *     _LibraryAddLocation@20 @ 0x69CA56D6 (_LibraryAddLocation@20.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YGHPAUILocationDescription@@@Z @ 0x69A416D5 (-IsLibraryLocationOwnedByAnotherMachine@@YGHPAUILocationDescription@@@Z.c)
 *     ?GetRealLocation@@YGJPAUIShellItem@@PAPAU1@@Z @ 0x69A98CF7 (-GetRealLocation@@YGJPAUIShellItem@@PAPAU1@@Z.c)
 */

HRESULT __thiscall GetLocationCollectionFromItem(int *this, void **a2)
{
  unsigned int v2; // ebx
  int v3; // eax
  HRESULT v4; // edi
  void *v5; // eax
  void *v7; // [esp+14h] [ebp-18h] BYREF
  void *ppv; // [esp+18h] [ebp-14h] BYREF
  void *v9; // [esp+1Ch] [ebp-10h] BYREF
  void *v10; // [esp+20h] [ebp-Ch] BYREF
  unsigned int v11; // [esp+24h] [ebp-8h] BYREF

  v2 = 0;
  *a2 = 0;
  v3 = *this;
  v11 = (unsigned int)this;
  v4 = (*(int (__thiscall **)(_DWORD, int *, _DWORD, const GUID *, GUID *, void **))(v3 + 12))(
         *(_DWORD *)(v3 + 12),
         this,
         0,
         &BHID_SFObject,
         &_GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
         &v7);
  if ( v4 >= 0 )
  {
    v4 = SHCoCreateInstance(0, &CLSID_ShellItemArrayAsCollection, 0, &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &ppv);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v7 + 52))(
             *(_DWORD *)(*(_DWORD *)v7 + 52),
             v7,
             &v11);
      if ( v4 >= 0 )
      {
        do
        {
          if ( v2 >= v11 )
            break;
          v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, void **))(*(_DWORD *)v7 + 56))(
                 *(_DWORD *)(*(_DWORD *)v7 + 56),
                 v7,
                 v2,
                 &v9);
          if ( v4 >= 0 )
          {
            if ( !IsLibraryLocationOwnedByAnotherMachine(v9) )
            {
              v4 = (*(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)v9 + 56))(
                     *(_DWORD *)(*(_DWORD *)v9 + 56),
                     v9,
                     &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &v10);
              if ( v4 >= 0 )
              {
                v4 = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)ppv + 20))(
                       *(_DWORD *)(*(_DWORD *)ppv + 20),
                       ppv,
                       v10);
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
              }
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
          }
          ++v2;
        }
        while ( v4 >= 0 );
        if ( v4 >= 0 )
          v4 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppv)(
                 **(_DWORD **)ppv,
                 ppv,
                 &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                 a2);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    v5 = v7;
    goto LABEL_17;
  }
  if ( GetRealLocation((_DWORD **)v11, &v10) >= 0 )
  {
    v4 = STORAGE_SHCreateShellItemArrayFromShellItem((IShellItem *)v10, &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a2);
    v5 = v10;
LABEL_17:
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v4;
}
