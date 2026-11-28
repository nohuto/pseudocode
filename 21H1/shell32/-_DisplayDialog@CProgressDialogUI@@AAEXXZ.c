/*
 * XREFs of ?_DisplayDialog@CProgressDialogUI@@AAEXXZ @ 0x69BC23AC
 * Callers:
 *     ?_HandleTimerMessage@CProgressDialogUI@@AAEHI@Z @ 0x69BC27CF (-_HandleTimerMessage@CProgressDialogUI@@AAEHI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_AnimationFromAction@CProgressDialogUI@@AAEXW4_SPACTION@@@Z @ 0x69BC0F8A (-_AnimationFromAction@CProgressDialogUI@@AAEXW4_SPACTION@@@Z.c)
 *     ?_EnsureTaskbarProgress@CProgressDialogUI@@AAEJXZ @ 0x69BC2494 (-_EnsureTaskbarProgress@CProgressDialogUI@@AAEJXZ.c)
 */

void __thiscall CProgressDialogUI::_DisplayDialog(CProgressDialogUI *this)
{
  HWND v2; // eax
  int v3; // esi
  HWND LastActivePopup; // eax
  HWND v5; // ecx
  int v6; // eax
  enum _SPACTION v7; // ecx
  HICON IconW; // esi
  bool v9; // zf
  void (__thiscall *v10)(_DWORD, _DWORD, _DWORD, int); // ecx
  WPARAM v11; // [esp-8h] [ebp-14h]
  WPARAM v12; // [esp-8h] [ebp-14h]
  LPARAM v13; // [esp+0h] [ebp-Ch]
  LPARAM v14; // [esp+0h] [ebp-Ch]

  v2 = (HWND)(*(int (__thiscall **)(_DWORD))(**((_DWORD **)this + 50) + 180))(*((_DWORD *)this + 50));
  SetFocus(v2);
  v3 = 5;
  LastActivePopup = GetLastActivePopup(*((HWND *)this + 44));
  v5 = (HWND)*((_DWORD *)this + 44);
  if ( LastActivePopup != v5 )
    v3 = 4;
  ShowWindow(v5, v3);
  v6 = *((_DWORD *)this + 41);
  v7 = SPACTION_NONE;
  *((_DWORD *)this + 58) = 1;
  if ( *(_DWORD *)(v6 + 124) )
    v7 = *(_DWORD *)(v6 + 120);
  CProgressDialogUI::_AnimationFromAction(this, v7);
  IconW = LoadIconW(g_hinst, (LPCWSTR)0x4170);
  HIDWORD(v11) = IconW;
  LODWORD(v11) = 0;
  SendMessageW(*((HWND *)this + 44), 0x80u, v11, v13);
  HIDWORD(v12) = IconW;
  LODWORD(v12) = 1;
  SendMessageW(*((HWND *)this + 44), 0x80u, v12, v14);
  v9 = *((_DWORD *)this + 59) == 0;
  *((_DWORD *)this + 54) = *((_DWORD *)this + 50);
  if ( !v9 && CProgressDialogUI::_EnsureTaskbarProgress(this) >= 0 )
  {
    v10 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD, int))(**((_DWORD **)this + 43) + 40);
    v10(v10, *((_DWORD *)this + 43), *((_DWORD *)this + 44), 1);
  }
}
