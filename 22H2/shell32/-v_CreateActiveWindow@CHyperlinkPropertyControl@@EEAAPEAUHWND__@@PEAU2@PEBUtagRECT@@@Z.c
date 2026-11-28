/*
 * XREFs of ?v_CreateActiveWindow@CHyperlinkPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x180313330
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x18001CF34 (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     SetWindowSubclass @ 0x18003FA94 (SetWindowSubclass.c)
 *     SHFusionCreateWindowEx @ 0x180040EFC (SHFusionCreateWindowEx.c)
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x1800D64F8 (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 *     ?_SetText@CHyperlinkPropertyControl@@AEAAXXZ @ 0x1803122B0 (-_SetText@CHyperlinkPropertyControl@@AEAAXXZ.c)
 */

HWND __fastcall CHyperlinkPropertyControl::v_CreateActiveWindow(
        CHyperlinkPropertyControl *this,
        HWND hWnd,
        const struct tagRECT *a3)
{
  HWND v3; // r14
  LONG top; // r15d
  LONG left; // ebp
  int v7; // esi
  HINSTANCE v8; // rdi
  int v9; // ebx
  __int16 WindowLongW; // ax
  HWND Window; // rax
  HWND *v12; // rbx
  HFONT v13; // rdx
  HFONT Font; // rax

  v3 = (HWND)*((_QWORD *)this + 14);
  top = a3->top;
  left = a3->left;
  v7 = a3->bottom - top;
  v8 = g_hinst;
  v9 = a3->right - a3->left;
  WindowLongW = GetWindowLongW(hWnd, -20);
  Window = SHFusionCreateWindowEx(
             WindowLongW & 0x2000,
             L"SysLink",
             0LL,
             0x44000011u,
             left,
             top,
             v9,
             v7,
             v3,
             (HMENU)0x100,
             v8,
             this);
  v12 = (HWND *)((char *)this + 336);
  *((_QWORD *)this + 42) = Window;
  if ( Window )
  {
    if ( SetWindowSubclass(Window, (SUBCLASSPROC)CHyperlinkPropertyControl::s_subclassProc, 0x100uLL, (DWORD_PTR)this) )
    {
      Font = CPropertyControlBase::GetFont(this, v13);
      SendMessageW(*v12, 0x30u, (WPARAM)Font, 0LL);
      ShowWindow(*v12, 5);
      CHyperlinkPropertyControl::_SetText(this);
    }
    else
    {
      SafeDestroyWindow((HWND *)this + 42);
    }
  }
  return *v12;
}
