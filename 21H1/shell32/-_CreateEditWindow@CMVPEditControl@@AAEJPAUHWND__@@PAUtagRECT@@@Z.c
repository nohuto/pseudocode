/*
 * XREFs of ?_CreateEditWindow@CMVPEditControl@@AAEJPAUHWND__@@PAUtagRECT@@@Z @ 0x69B3AC32
 * Callers:
 *     ?_OnOuterCreate@CMVPEditControl@@AAEJPAUHWND__@@PBUtagCREATESTRUCTW@@@Z @ 0x69B3D3DA (-_OnOuterCreate@CMVPEditControl@@AAEJPAUHWND__@@PBUtagCREATESTRUCTW@@@Z.c)
 * Callees:
 *     _SetWindowSubclass@16 @ 0x69951857 (_SetWindowSubclass@16.c)
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnsureRichEditClass@CMVPEditControl@@AAEJXZ @ 0x69B3B523 (-_EnsureRichEditClass@CMVPEditControl@@AAEJXZ.c)
 *     _InitCommonControlsEx@4 @ 0x69CEE5EA (_InitCommonControlsEx@4.c)
 */

int __thiscall CMVPEditControl::_CreateEditWindow(HWND *this, HWND a2, struct tagRECT *a3)
{
  signed int v4; // esi
  LONG WindowLongW; // eax
  HWND Window; // eax
  LONG v7; // eax
  HWND v8; // ecx
  signed int LastError; // eax
  bool v10; // sf
  WPARAM v12; // [esp-8h] [ebp-58h]
  UINT_PTR v13; // [esp+0h] [ebp-50h]
  LPARAM v14; // [esp+0h] [ebp-50h]
  LPARAM v15; // [esp+0h] [ebp-50h]
  DWORD_PTR v16; // [esp+8h] [ebp-48h]
  _DWORD v17[12]; // [esp+14h] [ebp-3Ch] BYREF
  INITCOMMONCONTROLSEX picce; // [esp+44h] [ebp-Ch] BYREF

  v4 = CMVPEditControl::_EnsureRichEditClass((CMVPEditControl *)this);
  if ( v4 >= 0 )
  {
    WindowLongW = GetWindowLongW(this[53], -20);
    v4 = 0;
    Window = SHFusionCreateWindowEx(
               (WindowLongW & 0x400000) != 0 ? 0x3000 : 0,
               L"RICHEDIT50W",
               0,
               0x50000044u,
               a3->left,
               a3->top,
               a3->right - a3->left,
               a3->bottom - a3->top,
               a2,
               (HMENU)0x100,
               g_hinst,
               this);
    this[54] = Window;
    if ( Window && SetWindowSubclass((HWND)0x100, (SUBCLASSPROC)this, v13, v16) )
    {
      picce.dwSize = 8;
      picce.dwICC = 1;
      InitCommonControlsEx(&picce);
      v7 = GetWindowLongW(this[53], -20);
      v8 = SHFusionCreateWindowEx(
             ((v7 & 0x400000) != 0 ? 0x2000 : 0) | 0x80028,
             L"tooltips_class32",
             0,
             0x80000102,
             0,
             0,
             0,
             0,
             this[54],
             0,
             g_hinst,
             0);
      this[55] = v8;
      if ( v8 )
      {
        v17[9] = -1;
        v17[2] = a2;
        v17[3] = this[54];
        HIDWORD(v12) = v17;
        LODWORD(v12) = 0;
        memset(&v17[4], 0, 20);
        v17[10] = 0;
        v17[11] = 0;
        v17[0] = 48;
        v17[1] = 273;
        SendMessageW(v8, 0x432u, v12, v14);
        SendMessageW(this[55], 0x401u, 1uLL, v15);
      }
    }
    else
    {
      LastError = GetLastError();
      v4 = LastError;
      v10 = LastError < 0;
      if ( LastError > 0 )
      {
        v4 = (unsigned __int16)LastError | 0x80070000;
        v10 = 1;
      }
      if ( !v10 )
        return -2147467259;
    }
  }
  return v4;
}
