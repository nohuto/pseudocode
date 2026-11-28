/*
 * XREFs of ?v_CreateActiveWindow@CTextPropertyControl@@EAEPAUHWND__@@PAU2@PBUtagRECT@@@Z @ 0x69B0F800
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetFont@CPropertyControlBase@@IAEPAUHFONT__@@PAU2@@Z @ 0x698BEB3C (-GetFont@CPropertyControlBase@@IAEPAUHFONT__@@PAU2@@Z.c)
 *     ?_SetEditText@CTextPropertyControl@@AAEXPAUHWND__@@@Z @ 0x698BF18C (-_SetEditText@CTextPropertyControl@@AAEXPAUHWND__@@@Z.c)
 *     ?SafeDestroyWindow@@YGHPAPAUHWND__@@@Z @ 0x698C8DB5 (-SafeDestroyWindow@@YGHPAPAUHWND__@@@Z.c)
 *     _SetWindowSubclass@16 @ 0x69951857 (_SetWindowSubclass@16.c)
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsVarTypeInteger@@YGHG@Z @ 0x69B0D7D1 (-IsVarTypeInteger@@YGHG@Z.c)
 */

HWND __thiscall CTextPropertyControl::v_CreateActiveWindow(
        CTextPropertyControl *this,
        HWND hWnd,
        const struct tagRECT *a3)
{
  DWORD v4; // esi
  LONG v5; // ecx
  HFONT v6; // ecx
  HWND Window; // edi
  HFONT Font; // eax
  int (__thiscall *v9)(_DWORD, _DWORD, LPVOID *); // ecx
  int (__thiscall *v10)(_DWORD, _DWORD, unsigned int *); // ecx
  LONG WindowLongW; // eax
  WPARAM v13; // [esp-8h] [ebp-24h]
  LPARAM v14; // [esp+0h] [ebp-1Ch]
  LPARAM v15; // [esp+0h] [ebp-1Ch]
  UINT_PTR v16; // [esp+0h] [ebp-1Ch]
  DWORD_PTR v17; // [esp+8h] [ebp-14h] BYREF
  LPVOID pv; // [esp+10h] [ebp-Ch] BYREF
  unsigned int v19; // [esp+14h] [ebp-8h] BYREF

  v4 = *((_DWORD *)this + 58) != 0 ? 1142952004 : 1140850880;
  v5 = GetWindowLongW(hWnd, -20) & 0x2000;
  if ( (*((_BYTE *)this + 80) & 4) != 0 )
    v5 |= 0x200u;
  Window = SHFusionCreateWindowEx(
             v5,
             L"EDIT",
             0,
             v4,
             a3->left,
             a3->top,
             a3->right - a3->left,
             a3->bottom - a3->top,
             *((HWND *)this + 15),
             (HMENU)0x100,
             g_hinst,
             this);
  HIDWORD(v17) = Window;
  if ( Window )
  {
    Font = CPropertyControlBase::GetFont(this, v6);
    SendMessageW(Window, 0x30u, (unsigned int)Font, v14);
    SendMessageW(Window, 0xD3u, 3uLL, v15);
    CTextPropertyControl::_SetEditText((const PROPVARIANT *)this, Window);
    if ( (*((_BYTE *)this + 80) & 8) != 0 )
    {
      v9 = *(int (__thiscall **)(_DWORD, _DWORD, LPVOID *))(**((_DWORD **)this + 11) + 28);
      if ( v9(v9, *((_DWORD *)this + 11), &pv) >= 0 )
      {
        HIDWORD(v13) = pv;
        LODWORD(v13) = 0;
        SendMessageW(Window, 0x1501u, v13, v16);
        CoTaskMemFree(pv);
      }
    }
    ShowWindow(Window, 5);
    if ( !SetWindowSubclass((HWND)0x100, (SUBCLASSPROC)this, v16, v17) )
    {
      SafeDestroyWindow((HWND *)&v17 + 1);
      Window = (HWND)HIDWORD(v17);
    }
    v10 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 11) + 20);
    if ( v10(v10, *((_DWORD *)this + 11), &v19) >= 0 && IsVarTypeInteger(v19) )
    {
      WindowLongW = GetWindowLongW(Window, -16);
      SetWindowLongW(Window, -16, WindowLongW | 0x2000);
    }
  }
  return Window;
}
