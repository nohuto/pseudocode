/*
 * XREFs of ?Tree_OnNotify@@YGXPAUADVANCEDPAGE@@@Z @ 0x69C958D2
 * Callers:
 *     ?AdvancedDlgOnNotify@@YGXPAUADVANCEDPAGE@@PAUtagNMHDR@@@Z @ 0x69C95457 (-AdvancedDlgOnNotify@@YGXPAUADVANCEDPAGE@@PAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall Tree_OnNotify(int this)
{
  int v2; // ebx
  void (__fastcall *v3)(_DWORD, _DWORD, int, _DWORD); // esi
  LRESULT v4; // rax
  HWND v5; // esi
  HWND Parent; // eax
  WPARAM v7; // [esp-8h] [ebp-28h]
  LPARAM v8; // [esp+0h] [ebp-20h]
  LPARAM v9; // [esp+0h] [ebp-20h]
  tagPOINT Point; // [esp+Ch] [ebp-14h] BYREF

  GetCursorPos(&Point);
  ScreenToClient(*(HWND *)(this + 4), &Point);
  v2 = *(_DWORD *)(this + 8);
  if ( v2 )
  {
    v3 = *(void (__fastcall **)(_DWORD, _DWORD, int, _DWORD))(*(_DWORD *)v2 + 20);
    HIDWORD(v7) = &Point;
    LODWORD(v7) = 0;
    v4 = SendMessageW((HWND)*(_DWORD *)(this + 4), 0x1111u, v7, v8);
    v3(v3, HIDWORD(v4), v2, v4);
    v5 = *(HWND *)this;
    Parent = GetParent(*(HWND *)this);
    SendMessageW(Parent, 0x468u, (unsigned int)v5, v9);
    *(_DWORD *)(this + 16) = 1;
  }
}
