/*
 * XREFs of ?MenuHookWndProc@@YGJPAUHWND__@@IIJ@Z @ 0x69CD3060
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall MenuHookWndProc(HWND hWnd, unsigned int Msg, WPARAM a3)
{
  WNDPROC *PropW; // eax
  WNDPROC *v4; // ebx
  WNDPROC v5; // ecx
  LPARAM v7; // [esp+0h] [ebp-2Ch]
  unsigned int v8[2]; // [esp+8h] [ebp-24h] BYREF
  WPARAM wParam; // [esp+10h] [ebp-1Ch]
  int v10; // [esp+24h] [ebp-8h] BYREF

  PropW = (WNDPROC *)GetPropW(hWnd, L"MenuHookProp");
  v4 = PropW;
  if ( !PropW )
    return 0;
  wParam = a3;
  v5 = PropW[1];
  v8[1] = Msg;
  v8[0] = (unsigned int)hWnd;
  if ( (*(int (__thiscall **)(_DWORD, WNDPROC, unsigned int *, int *))(*(_DWORD *)v5 + 16))(
         *(_DWORD *)(*(_DWORD *)v5 + 16),
         v5,
         v8,
         &v10) )
  {
    return CallWindowProcW(*v4, hWnd, Msg, wParam, v7);
  }
  else
  {
    return v10;
  }
}
