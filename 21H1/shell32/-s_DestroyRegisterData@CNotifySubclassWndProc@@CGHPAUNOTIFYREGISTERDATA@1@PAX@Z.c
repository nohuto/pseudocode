/*
 * XREFs of ?s_DestroyRegisterData@CNotifySubclassWndProc@@CGHPAUNOTIFYREGISTERDATA@1@PAX@Z @ 0x698D1587
 * Callers:
 *     ?_UnregisterWindow@CNotifySubclassWndProc@@IAEXPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x698CFE92 (-_UnregisterWindow@CNotifySubclassWndProc@@IAEXPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __fastcall CNotifySubclassWndProc::s_DestroyRegisterData(int a1, int a2)
{
  if ( a1 )
  {
    CoTaskMemFree(*(LPVOID *)a1);
    if ( a2 )
      (*(void (__thiscall **)(int, _DWORD))(*(_DWORD *)a2 + 8))(a2, *(_DWORD *)(a1 + 12));
  }
  return 1;
}
