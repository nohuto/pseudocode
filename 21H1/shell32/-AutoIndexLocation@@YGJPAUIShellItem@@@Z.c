/*
 * XREFs of ?AutoIndexLocation@@YGJPAUIShellItem@@@Z @ 0x69CA3CE4
 * Callers:
 *     _LibraryAddLocations@20 @ 0x69CA573F (_LibraryAddLocations@20.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AutoIndexLocations@@YGJPAUIShellItemArray@@@Z @ 0x69CA3D3A (-AutoIndexLocations@@YGJPAUIShellItemArray@@@Z.c)
 */

int __usercall AutoIndexLocation@<eax>(IShellItem *a1@<ecx>, struct IShellItemArray *a2@<esi>)
{
  int v2; // edi
  void *v4; // [esp+4h] [ebp-8h] BYREF

  v2 = STORAGE_SHCreateShellItemArrayFromShellItem(a1, &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v4);
  if ( v2 >= 0 )
  {
    v2 = AutoIndexLocations(a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return v2;
}
