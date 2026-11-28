/*
 * XREFs of ?get_Commands@CObservableItem@@UAGJPAPAU?$IVector@PAUIItemCommand@Storage@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x69BCEB50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _GetCommandsForItem@12 @ 0x69C59F42 (_GetCommandsForItem@12.c)
 */

int __stdcall CObservableItem::get_Commands(int a1, _DWORD *a2)
{
  int v2; // esi
  int (__thiscall *v3)(_DWORD, int, int *, GUID *, int *); // edi
  int CommandsForItem; // esi
  int v6[5]; // [esp+14h] [ebp-14h] BYREF

  v6[0] = 0;
  *a2 = 0;
  v6[4] = 0;
  v2 = *(_DWORD *)(a1 + 44);
  v3 = *(int (__thiscall **)(_DWORD, int, int *, GUID *, int *))(*(_DWORD *)v2 + 36);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(v6);
  CommandsForItem = v3(v3, v2, dword_6988B964, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v6);
  if ( CommandsForItem >= 0 )
    CommandsForItem = GetCommandsForItem(*(_DWORD *)(a1 + 32), v6[0], a2);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(v6);
  return CommandsForItem;
}
