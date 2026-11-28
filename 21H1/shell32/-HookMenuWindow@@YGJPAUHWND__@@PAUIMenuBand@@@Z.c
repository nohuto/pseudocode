/*
 * XREFs of ?HookMenuWindow@@YGJPAUHWND__@@PAUIMenuBand@@@Z @ 0x69CD2F55
 * Callers:
 *     ?Popup@CTrackShellMenu@@UAGJPAUHWND__@@PAU_POINTL@@PAU_RECTL@@H@Z @ 0x69CD30F0 (-Popup@CTrackShellMenu@@UAGJPAUHWND__@@PAU_POINTL@@PAU_RECTL@@H@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __fastcall HookMenuWindow(HWND a1, int a2)
{
  int v4; // esi
  HANDLE ProcessHeap; // eax
  _DWORD *v6; // esi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-1Ch]
  _BYTE v10[12]; // [esp+Ch] [ebp-Ch] BYREF

  v4 = -2147467259;
  if ( !GetPropW(a1, L"MenuHookProp") )
  {
    LODWORD(v9) = 8;
    ProcessHeap = GetProcessHeap();
    v6 = HeapAlloc(ProcessHeap, 8u, v9);
    if ( !v6 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
      _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    *v6 = GetWindowLongW(a1, -4);
    v6[1] = a2;
    SetPropW(a1, L"MenuHookProp", v6);
    SetWindowLongW(a1, -4, (LONG)MenuHookWndProc);
    return 0;
  }
  return v4;
}
