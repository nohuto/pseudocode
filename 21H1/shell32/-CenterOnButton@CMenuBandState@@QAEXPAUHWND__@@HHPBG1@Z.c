/*
 * XREFs of ?CenterOnButton@CMenuBandState@@QAEXPAUHWND__@@HHPBG1@Z @ 0x69CD4574
 * Callers:
 *     ?_OnTimer@CMenuToolbarBase@@MAEJI@Z @ 0x69CE0A80 (-_OnTimer@CMenuToolbarBase@@MAEJI@Z.c)
 * Callees:
 *     _SHFusionCreateWindow@44 @ 0x698F0401 (_SHFusionCreateWindow@44.c)
 *     ?_DoToolTip@CMenuBandState@@IAEXPAUHWND__@@HHPBG1@Z @ 0x69CD5D86 (-_DoToolTip@CMenuBandState@@IAEXPAUHWND__@@HHPBG1@Z.c)
 */

void __thiscall CMenuBandState::CenterOnButton(
        CMenuBandState *this,
        HWND hWnd,
        int a3,
        int a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6)
{
  HWND Window; // eax
  HWND v8; // eax
  LPARAM v9; // [esp+0h] [ebp-Ch]
  LPARAM v10; // [esp+0h] [ebp-Ch]
  LPARAM v11; // [esp+0h] [ebp-Ch]
  LPARAM v12; // [esp+0h] [ebp-Ch]

  if ( !(unsigned int)SendMessageW(hWnd, 0x423u, 0LL, v9) && (*((_BYTE *)this + 40) & 0xC) != 0xC )
  {
    if ( a3 )
    {
      if ( !*((_DWORD *)this + 7) )
      {
        Window = SHFusionCreateWindow(
                   L"tooltips_class32",
                   0,
                   0x80000043,
                   0x80000000,
                   0x80000000,
                   0x80000000,
                   0x80000000,
                   0,
                   0,
                   g_hinst,
                   0);
        *((_DWORD *)this + 7) = Window;
        if ( Window )
        {
          SendMessageW(Window, 0x2007u, 6uLL, v10);
          SendMessageW(*((HWND *)this + 7), 0x418u, 0x12C00000000uLL, v11);
        }
      }
    }
    else if ( !*((_DWORD *)this + 6) )
    {
      v8 = SHFusionCreateWindow(
             L"tooltips_class32",
             0,
             0x80000003,
             0x80000000,
             0x80000000,
             0x80000000,
             0x80000000,
             0,
             0,
             g_hinst,
             0);
      *((_DWORD *)this + 6) = v8;
      if ( v8 )
      {
        SendMessageW(v8, 0x2007u, 6uLL, v10);
        SendMessageW(*((HWND *)this + 6), 0x418u, 0x12C00000000uLL, v12);
      }
    }
    CMenuBandState::_DoToolTip(this, hWnd, a3, a4, a5, a6);
  }
}
