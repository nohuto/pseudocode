/*
 * XREFs of ?_AllowDrop@CPFDropTarget@@AAEHPAUIDataObject@@@Z @ 0x69B1227F
 * Callers:
 *     ?DragEnter@CPFDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69B11060 (-DragEnter@CPFDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?DragOver@CPFDropTarget@@UAGJKU_POINTL@@PAK@Z @ 0x69B111E0 (-DragOver@CPFDropTarget@@UAGJKU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QAEAAV012@PAUIShellItem@@@Z @ 0x69AD2E58 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QAEAAV012@PAUIShellItem@@@Z.c)
 *     ?_AllowDropItem@@YG_NPAUIShellItem@@@Z @ 0x69B1233C (-_AllowDropItem@@YG_NPAUIShellItem@@@Z.c)
 */

BOOL __thiscall CPFDropTarget::_AllowDrop(CPFDropTarget *this, struct IDataObject *a2)
{
  BOOL v3; // edi
  struct IShellItem *v5; // [esp+0h] [ebp-18h]
  void *v6; // [esp+Ch] [ebp-Ch] BYREF
  void *v7; // [esp+10h] [ebp-8h] BYREF

  v3 = 1;
  WinSqmIncrementDWORD(0, 2197, 1);
  if ( STORAGE_SHCreateShellItemArrayFromDataObject(a2, &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v6) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, void **))(*(_DWORD *)v6 + 32))(
           *(_DWORD *)(*(_DWORD *)v6 + 32),
           v6,
           0,
           &v7) >= 0 )
    {
      v3 = _AllowDropItem(v5);
      Microsoft::WRL::ComPtr<IShellItem>::operator=((int *)this + 5, (int)v7);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    if ( !v3 )
      WinSqmIncrementDWORD(0, 2198, 1);
  }
  return v3;
}
