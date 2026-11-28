/*
 * XREFs of ?CreateHWND@CExplorerBrowserHost@@MAEPAUHWND__@@PAU2@@Z @ 0x69BFC570
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HWND __thiscall CExplorerBrowserHost::CreateHWND(void **this, HWND a2)
{
  int *v2; // ebx
  int v3; // ecx
  LONG WindowLongW; // eax
  HWND phwnd; // [esp+8h] [ebp-20h] BYREF
  _BYTE v7[16]; // [esp+Ch] [ebp-1Ch] BYREF
  _DWORD v8[2]; // [esp+1Ch] [ebp-Ch] BYREF

  v2 = (int *)(this + 52);
  phwnd = 0;
  if ( SHCoCreateInstance(0, &CLSID_ExplorerBrowser, 0, &_GUID_dfd3b6b5_c10c_4be9_85f6_a66969f402f6, this + 52) >= 0 )
  {
    v3 = *v2;
    v8[0] = 8;
    memset(v7, 0, sizeof(v7));
    v8[1] = 17825857;
    if ( (*(int (__thiscall **)(_DWORD, int, HWND, _BYTE *, _DWORD *))(*(_DWORD *)v3 + 12))(
           *(_DWORD *)(*(_DWORD *)v3 + 12),
           v3,
           a2,
           v7,
           v8) < 0
      || (IUnknown_GetWindow((IUnknown *)*v2, &phwnd), !phwnd)
      || (WindowLongW = GetWindowLongW(phwnd, -20), SetWindowLongW(phwnd, -20, WindowLongW & 0xFFFEFFFF), !phwnd) )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)*v2 + 16))(*(_DWORD *)(*(_DWORD *)*v2 + 16), *v2);
      SafeRelease<IBrowserProgressSessionProvider>(v2);
    }
  }
  return phwnd;
}
