/*
 * XREFs of ?_EnableTooltip@CPropertyControlBase@@AAEXXZ @ 0x69BE7B15
 * Callers:
 *     ?SetValue@CPropertyControlBase@@UAGJPAUIUnknown@@@Z @ 0x698BDC70 (-SetValue@CPropertyControlBase@@UAGJPAUIUnknown@@@Z.c)
 *     ?SetFont@CPropertyControlBase@@UAGJPAUHFONT__@@@Z @ 0x698E0F20 (-SetFont@CPropertyControlBase@@UAGJPAUHFONT__@@@Z.c)
 *     ?SetWindowTheme@CPropertyControlBase@@UAGJPBG0@Z @ 0x698E3630 (-SetWindowTheme@CPropertyControlBase@@UAGJPBG0@Z.c)
 *     ?SetPosition@CPropertyControlBase@@UAGJPBUtagRECT@@0@Z @ 0x69BE7940 (-SetPosition@CPropertyControlBase@@UAGJPBUtagRECT@@0@Z.c)
 *     ?_OnBaseSize@CPropertyControlBase@@AAEXPAUHWND__@@IHH@Z @ 0x69BE8347 (-_OnBaseSize@CPropertyControlBase@@AAEXPAUHWND__@@IHH@Z.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AAEXHH@Z @ 0x69BE8480 (-_SetDesiredState@CPropertyControlBase@@AAEXHH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetFont@CPropertyControlBase@@IAEPAUHFONT__@@PAU2@@Z @ 0x698BEB3C (-GetFont@CPropertyControlBase@@IAEPAUHFONT__@@PAU2@@Z.c)
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _InitCommonControlsEx@4 @ 0x69CEE5EA (_InitCommonControlsEx@4.c)
 */

void __thiscall CPropertyControlBase::_EnableTooltip(HWND *this)
{
  LONG WindowLongW; // eax
  HWND Window; // eax
  HWND v4; // eax
  HFONT v5; // ecx
  HFONT Font; // eax
  WPARAM v7; // [esp-8h] [ebp-60h]
  LPARAM v8; // [esp+0h] [ebp-58h]
  LPARAM v9; // [esp+0h] [ebp-58h]
  LPARAM v10; // [esp+0h] [ebp-58h]
  uintptr_t StackCookie; // [esp+Ch] [ebp-4Ch] BYREF
  HWND v12; // [esp+14h] [ebp-44h]
  int v13; // [esp+18h] [ebp-40h]
  tagRECT v14; // [esp+1Ch] [ebp-3Ch] BYREF
  int v15; // [esp+2Ch] [ebp-2Ch]
  int v16; // [esp+30h] [ebp-28h]
  int v17; // [esp+34h] [ebp-24h]
  int v18; // [esp+38h] [ebp-20h]
  INITCOMMONCONTROLSEX picce; // [esp+3Ch] [ebp-1Ch] BYREF
  tagRECT Rect; // [esp+44h] [ebp-14h] BYREF

  if ( this[15] )
  {
    if ( IsWindowVisible(this[15]) )
    {
      GetClientRect(this[15], &Rect);
      if ( Rect.right != Rect.left
        && Rect.bottom != Rect.top
        && !this[17]
        && (*((int (__thiscall **)(HWND *))*this + 18))(this) )
      {
        picce.dwSize = 8;
        picce.dwICC = 1;
        InitCommonControlsEx(&picce);
        WindowLongW = GetWindowLongW(this[15], -20);
        Window = SHFusionCreateWindowEx(
                   (WindowLongW & 0x400000) != 0 ? 4718632 : 524328,
                   L"tooltips_class32",
                   0,
                   0x80000102,
                   0,
                   0,
                   0,
                   0,
                   this[15],
                   0,
                   g_hinst,
                   0);
        this[17] = Window;
        if ( Window )
        {
          v4 = this[15];
          v16 = -1;
          v13 = 0;
          memset(&v14, 0, sizeof(v14));
          v15 = 0;
          v17 = 0;
          v18 = 0;
          StackCookie = 0x11000000030LL;
          v12 = v4;
          GetClientRect(v4, &v14);
          HIDWORD(v7) = &StackCookie;
          LODWORD(v7) = 0;
          SendMessageW(this[17], 0x432u, v7, v8);
          Font = CPropertyControlBase::GetFont((CPropertyControlBase *)this, v5);
          SendMessageW(this[17], 0x30u, (unsigned int)Font, v9);
          SendMessageW(this[17], 0x418u, 0x19000000000uLL, v10);
        }
      }
    }
  }
}
