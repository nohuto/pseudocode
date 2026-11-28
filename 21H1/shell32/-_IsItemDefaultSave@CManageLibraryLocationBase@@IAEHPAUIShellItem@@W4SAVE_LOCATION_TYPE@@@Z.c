/*
 * XREFs of ?_IsItemDefaultSave@CManageLibraryLocationBase@@IAEHPAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z @ 0x69CA149C
 * Callers:
 *     ?OnStateChange@CManageLibraryLocationBase@@UAGJPAUIShellView@@K@Z @ 0x69C9FDF0 (-OnStateChange@CManageLibraryLocationBase@@UAGJPAUIShellView@@K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _GetParentAndChildIDListFromItem@16 @ 0x698CAD8F (_GetParentAndChildIDListFromItem@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __userpurge CManageLibraryLocationBase::_IsItemDefaultSave@<eax>(
        int a1@<ecx>,
        int a2@<esi>,
        _DWORD **a3,
        int a4)
{
  unsigned int v5; // ebx
  void *v7; // [esp+8h] [ebp-10h] BYREF
  LPVOID pv; // [esp+Ch] [ebp-Ch] BYREF
  unsigned int v9; // [esp+10h] [ebp-8h] BYREF

  v5 = 0;
  if ( GetParentAndChildIDListFromItem(a3, (int)&_GUID_000214e6_0000_0000_c000_000000000046, &v7, &pv) >= 0 )
  {
    if ( (**(int (__thiscall ***)(int, LPVOID, unsigned int *, int))(a1 + 12))(a1 + 12, pv, &v9, a2) >= 0 )
    {
      LOBYTE(v5) = a4 == 1;
      v5 = v9 & (v5 + 1);
    }
    CoTaskMemFree(pv);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return v5;
}
