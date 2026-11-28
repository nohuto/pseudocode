/*
 * XREFs of ?AdvancedDlgOnNotify@@YGXPAUADVANCEDPAGE@@PAUtagNMHDR@@@Z @ 0x69C95457
 * Callers:
 *     ?AdvancedOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69C95520 (-AdvancedOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __fastcall AdvancedDlgOnNotify(int a1, int a2, struct ADVANCEDPAGE *a3)
{
  int v5; // eax
  int v6; // esi
  void (__fastcall *v7)(_DWORD, _DWORD, int, _DWORD); // edi
  LRESULT v8; // rax
  HWND v9; // esi
  HWND Parent; // eax
  HWND v11; // [esp-Ch] [ebp-18h]
  LPARAM v12; // [esp+0h] [ebp-Ch]
  LPARAM v13; // [esp+0h] [ebp-Ch]

  SetWindowLongW(*(HWND *)a1, 0, 0);
  v5 = *(_DWORD *)(a2 + 8);
  switch ( v5 )
  {
    case -412:
      if ( *(_WORD *)(a2 + 12) == 32 )
      {
        v6 = *(_DWORD *)(a1 + 8);
        v7 = *(void (__fastcall **)(_DWORD, _DWORD, int, _DWORD))(*(_DWORD *)v6 + 20);
        v8 = SendMessageW((HWND)*(_DWORD *)(a1 + 4), 0x110Au, 9uLL, v12);
        v7(v7, HIDWORD(v8), v6, v8);
        v9 = *(HWND *)a1;
        Parent = GetParent(*(HWND *)a1);
        SendMessageW(Parent, 0x468u, (unsigned int)v9, v13);
        v11 = *(HWND *)a1;
        *(_DWORD *)(a1 + 16) = 1;
        SetWindowLongW(v11, 0, 1);
      }
      break;
    case -202:
      if ( *(_DWORD *)(a1 + 16) )
      {
        (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)(a1 + 8) + 16))(
          *(_DWORD *)(**(_DWORD **)(a1 + 8) + 16),
          *(_DWORD *)(a1 + 8),
          0);
        BroadcastAdvancedSettingChangeAsync();
      }
      break;
    case -3:
    case -2:
      if ( *(_DWORD *)(a2 + 4) == 30120 )
        Tree_OnNotify(a3);
      break;
  }
}
