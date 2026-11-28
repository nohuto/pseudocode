/*
 * XREFs of ?_Initialize@CStatusBarPropertyStore@@AAEJXZ @ 0x698C37E2
 * Callers:
 *     ?CreateStatusBarPropertyStore@@YGJPAUIShellItem2@@PAUIShellItemArray@@I1IABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698C3803 (-CreateStatusBarPropertyStore@@YGJPAUIShellItem2@@PAUIShellItemArray@@I1IABU_tagpropertykey@@ABU.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CStatusBarPropertyStore::_Initialize(CStatusBarPropertyStore *this)
{
  int v2; // [esp-10h] [ebp-14h]

  v2 = *((_DWORD *)this + 2);
  return (*(int (__thiscall **)(_DWORD, int, int, GUID *, char *))(*(_DWORD *)v2 + 32))(
           *(_DWORD *)(*(_DWORD *)v2 + 32),
           v2,
           96,
           &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           (char *)this + 12);
}
