/*
 * XREFs of ?v_CreateActiveWindow@CHyperlinkPropertyControl@@EAEPAUHWND__@@PAU2@PBUtagRECT@@@Z @ 0x69B0F730
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFont@CPropertyControlBase@@IAEPAUHFONT__@@PAU2@@Z @ 0x698BEB3C (-GetFont@CPropertyControlBase@@IAEPAUHFONT__@@PAU2@@Z.c)
 *     ?SafeDestroyWindow@@YGHPAPAUHWND__@@@Z @ 0x698C8DB5 (-SafeDestroyWindow@@YGHPAPAUHWND__@@@Z.c)
 *     _SetWindowSubclass@16 @ 0x69951857 (_SetWindowSubclass@16.c)
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     ?_SetText@CHyperlinkPropertyControl@@AAEXXZ @ 0x69B0ECA1 (-_SetText@CHyperlinkPropertyControl@@AAEXXZ.c)
 */

HWND __thiscall CHyperlinkPropertyControl::v_CreateActiveWindow(
        CHyperlinkPropertyControl *this,
        HWND hWnd,
        const struct tagRECT *a3)
{
  HINSTANCE v3; // edi
  int v4; // ebx
  int v5; // esi
  __int16 WindowLongW; // ax
  HWND Window; // eax
  HWND *v8; // esi
  HFONT v9; // ecx
  HFONT Font; // eax
  UINT_PTR v12; // [esp+0h] [ebp-1Ch]
  LPARAM v13; // [esp+0h] [ebp-1Ch]
  DWORD_PTR v14; // [esp+8h] [ebp-14h]
  LONG Y; // [esp+10h] [ebp-Ch]
  HWND hWndParent; // [esp+14h] [ebp-8h]

  hWndParent = (HWND)*((_DWORD *)this + 15);
  v3 = g_hinst;
  v4 = a3->bottom - a3->top;
  Y = a3->top;
  v5 = a3->right - a3->left;
  HIDWORD(v14) = a3->left;
  WindowLongW = GetWindowLongW(hWnd, -20);
  Window = SHFusionCreateWindowEx(
             WindowLongW & 0x2000,
             L"SysLink",
             0,
             0x44000011u,
             SHIDWORD(v14),
             Y,
             v5,
             v4,
             hWndParent,
             (HMENU)0x100,
             v3,
             this);
  v8 = (HWND *)((char *)this + 208);
  *((_DWORD *)this + 52) = Window;
  if ( Window )
  {
    if ( SetWindowSubclass((HWND)0x100, (SUBCLASSPROC)this, v12, v14) )
    {
      Font = CPropertyControlBase::GetFont(this, v9);
      SendMessageW(*v8, 0x30u, (unsigned int)Font, v13);
      ShowWindow(*v8, 5);
      CHyperlinkPropertyControl::_SetText(this);
    }
    else
    {
      SafeDestroyWindow(v8);
    }
  }
  return *v8;
}
