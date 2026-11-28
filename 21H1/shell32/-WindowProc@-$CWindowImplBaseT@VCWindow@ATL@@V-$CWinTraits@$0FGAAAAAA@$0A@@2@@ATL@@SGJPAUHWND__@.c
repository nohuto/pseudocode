/*
 * XREFs of ?WindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SGJPAUHWND__@@IIJ@Z @ 0x69C82360
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>>::WindowProc(
        int a1,
        UINT Msg,
        WPARAM wParam)
{
  int v3; // edi
  int v4; // ecx
  int (__thiscall **v5)(int, int, UINT, _DWORD, _DWORD, int *, _DWORD); // eax
  int (__thiscall *v6)(int, int, UINT, _DWORD, _DWORD, int *, _DWORD); // esi
  int v7; // eax
  LONG WindowLongW; // esi
  int v10; // eax
  LRESULT (__stdcall *v11)(HWND, UINT, WPARAM, LPARAM); // ecx
  int (__thiscall **v12)(int, int, UINT, _DWORD, _DWORD, int *, _DWORD); // eax
  int v13; // edx
  LPARAM v14; // [esp+0h] [ebp-30h]
  _DWORD v15[2]; // [esp+Ch] [ebp-24h] BYREF
  WPARAM v16; // [esp+14h] [ebp-1Ch]
  int v17; // [esp+1Ch] [ebp-14h]
  int v18; // [esp+20h] [ebp-10h]
  int v19; // [esp+24h] [ebp-Ch]
  int v20; // [esp+28h] [ebp-8h] BYREF

  v3 = *(_DWORD *)(a1 + 24);
  v4 = *(_DWORD *)(a1 + 4);
  v17 = 0;
  v18 = 0;
  v19 = 0;
  *(_DWORD *)(a1 + 24) = v15;
  v5 = *(int (__thiscall ***)(int, int, UINT, _DWORD, _DWORD, int *, _DWORD))a1;
  v16 = wParam;
  v6 = *v5;
  v15[0] = v4;
  v15[1] = Msg;
  v7 = v6(a1, v4, Msg, wParam, HIDWORD(wParam), &v20, 0);
  *(_DWORD *)(a1 + 24) = v3;
  if ( !v7 )
  {
    if ( Msg != 130 )
      return CallWindowProcW((WNDPROC)*(_DWORD *)(a1 + 28), (HWND)*(_DWORD *)(a1 + 4), Msg, wParam, v14);
    WindowLongW = GetWindowLongW(*(HWND *)(a1 + 4), -4);
    v10 = CallWindowProcW((WNDPROC)*(_DWORD *)(a1 + 28), (HWND)*(_DWORD *)(a1 + 4), 0x82u, wParam, v14);
    v11 = *(LRESULT (__stdcall **)(HWND, UINT, WPARAM, LPARAM))(a1 + 28);
    v20 = v10;
    if ( v11 != DefWindowProcW && GetWindowLongW(*(HWND *)(a1 + 4), -4) == WindowLongW )
      SetWindowLongW(*(HWND *)(a1 + 4), -4, *(_DWORD *)(a1 + 28));
    v12 = *(int (__thiscall ***)(int, int, UINT, _DWORD, _DWORD, int *, _DWORD))a1;
    v13 = *(_DWORD *)(a1 + 4);
    *(_DWORD *)(a1 + 4) = 0;
    ((void (__thiscall *)(int, int))v12[2])(a1, v13);
  }
  return v20;
}
