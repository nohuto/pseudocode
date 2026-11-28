/*
 * XREFs of ?_GetFilteredDataObject@CPFDropTarget@@AAEJPAUIDataObject@@PAPAU2@@Z @ 0x69B125EA
 * Callers:
 *     ?Drop@CPFDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69B11270 (-Drop@CPFDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AllowDropItem@@YG_NPAUIShellItem@@@Z @ 0x69B1233C (-_AllowDropItem@@YG_NPAUIShellItem@@@Z.c)
 */

int __userpurge CPFDropTarget::_GetFilteredDataObject@<eax>(
        int a1@<ebx>,
        struct IDataObject *a2,
        struct IDataObject **a3)
{
  int v4; // edi
  unsigned int i; // ebx
  void *v7; // [esp+Ch] [ebp-14h] BYREF
  void *v8; // [esp+10h] [ebp-10h] BYREF
  void *v9; // [esp+14h] [ebp-Ch] BYREF
  unsigned int v10; // [esp+18h] [ebp-8h] BYREF

  v4 = CShellItemArrayAsCollection_CreateInstance(0, &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v7);
  if ( v4 >= 0 )
  {
    v4 = STORAGE_SHCreateShellItemArrayFromDataObject(a2, &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v8);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int))(*(_DWORD *)v8 + 28))(
             *(_DWORD *)(*(_DWORD *)v8 + 28),
             v8,
             &v10,
             a1);
      for ( i = 0; v4 >= 0 && i < v10; ++i )
      {
        v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, void **))(*(_DWORD *)v8 + 32))(
               *(_DWORD *)(*(_DWORD *)v8 + 32),
               v8,
               i,
               &v9);
        if ( v4 >= 0 )
        {
          if ( _AllowDropItem(v9) )
            v4 = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v7 + 20))(
                   *(_DWORD *)(*(_DWORD *)v7 + 20),
                   v7,
                   v9);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
      if ( v4 >= 0 )
      {
        v4 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v7)(
               **(_DWORD **)v7,
               v7,
               &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               &v9);
        if ( v4 >= 0 )
        {
          v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, struct IDataObject **))(*(_DWORD *)v9 + 12))(
                 *(_DWORD *)(*(_DWORD *)v9 + 12),
                 v9,
                 0,
                 &BHID_DataObject,
                 &_GUID_0000010e_0000_0000_c000_000000000046,
                 a3);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
        }
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return v4;
}
