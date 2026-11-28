/*
 * XREFs of ?_ShowProgress@CSharePointView@@AAEXH@Z @ 0x69C1EE79
 * Callers:
 *     ?Invoke@CSharePointView@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x69C1D020 (-Invoke@CSharePointView@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@.c)
 *     ?_DestroyWebControl@CSharePointView@@AAEXXZ @ 0x69C1DC5F (-_DestroyWebControl@CSharePointView@@AAEXXZ.c)
 *     ?s_ViewWndProc@CSharePointView@@CGJPAUHWND__@@IIJ@Z @ 0x69C1F030 (-s_ViewWndProc@CSharePointView@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CSharePointView::_ShowProgress(HWND *this, int a2)
{
  HWND Window; // eax
  _BYTE v4[12]; // [esp-4h] [ebp-20h]
  tagRECT Rect; // [esp+8h] [ebp-14h] BYREF

  *(_DWORD *)v4 = 42;
  KillTimer(this[433], *(UINT_PTR *)v4);
  if ( a2 )
  {
    GetClientRect(this[433], &Rect);
    Window = SHFusionCreateWindowEx(
               0,
               L"SysAnimate32",
               0,
               0x54000007u,
               0,
               0,
               Rect.right - Rect.left,
               Rect.bottom - Rect.top,
               this[433],
               0,
               g_hinst,
               0);
    this[435] = Window;
    if ( Window )
    {
      SendMessageW(Window, 0x467u, __PAIR64__(L"#150", (unsigned int)g_hinst), *(LPARAM *)&v4[4]);
      ShowWindow(this[434], 0);
    }
  }
  else if ( this[435] )
  {
    DestroyWindow(this[435]);
    this[435] = 0;
  }
}
