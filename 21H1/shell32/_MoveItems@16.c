/*
 * XREFs of _MoveItems@16 @ 0x69C0B9CF
 * Callers:
 *     ?MoveAndPositionItems@@YGXPAUIFolderView2@@PAUIShellFolder@@PBQBU_ITEMID_CHILD@@IPAUIDataObject@@PBUtagPOINT@@H@Z @ 0x69C083D0 (-MoveAndPositionItems@@YGXPAUIFolderView2@@PAUIShellFolder@@PBQBU_ITEMID_CHILD@@IPAUIDataObject@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __fastcall MoveItems(_DWORD **a1, unsigned int a2, int a3, int a4)
{
  void *v5; // [esp+4h] [ebp-8h] BYREF

  if ( a3
    && a4 != -1
    && ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
         **a1,
         a1,
         &_GUID_1f6e41e5_25b1_49ce_a00a_2da5a99ee4f5,
         &v5) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, unsigned int, int, int))(*(_DWORD *)v5 + 16))(
      *(_DWORD *)(*(_DWORD *)v5 + 16),
      v5,
      a2,
      a3,
      a4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
}
