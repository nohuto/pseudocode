/*
 * XREFs of ?CreateHWND@CDUIView@@UAEPAUHWND__@@PAU2@@Z @ 0x698F53D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __thiscall CDUIView::CreateHWND(CDUIView *this, HWND hWnd)
{
  HWND Parent; // eax
  LONG WindowLongW; // eax
  LONG v5; // eax
  int v7; // [esp-8h] [ebp-10h]
  HWND v8; // [esp-4h] [ebp-Ch]

  v8 = (HWND)*((_DWORD *)this + 54);
  *((_DWORD *)this + 52) = hWnd;
  Parent = GetParent(v8);
  v7 = *((_DWORD *)this + 54);
  *((_DWORD *)this + 53) = Parent;
  SHSetParentHwnd(v7, hWnd);
  WindowLongW = GetWindowLongW(*((HWND *)this + 54), -20);
  *((_DWORD *)this + 55) = (WindowLongW & 0x200) != 0;
  if ( (WindowLongW & 0x200) != 0 )
    SetWindowLongW(*((HWND *)this + 54), -20, WindowLongW & 0xFFFFFDFF);
  ShowWindow(*((HWND *)this + 54), 5);
  v5 = GetWindowLongW(hWnd, -20);
  SetWindowLongW(hWnd, -20, v5 | 0x10000);
  return (HWND)*((_DWORD *)this + 54);
}
