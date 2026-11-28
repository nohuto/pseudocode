/*
 * XREFs of ?WndProc@EdgeUiHint@@AAEJIIJ@Z @ 0x1023912D
 * Callers:
 *     ?s_WndProc@EdgeUiHint@@CGJPAUHWND__@@IIJ@Z @ 0x10239450 (-s_WndProc@EdgeUiHint@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$As@UIEdgeUiInputHintHost@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputHintHost@@@WRL@Microsoft@@@Details@12@@Z @ 0x102387C2 (--$As@UIEdgeUiInputHintHost@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIE.c)
 *     ?DestroyHint@EdgeUiHint@@AAEX_N@Z @ 0x102388A2 (-DestroyHint@EdgeUiHint@@AAEX_N@Z.c)
 *     ?OnHintPaint@EdgeUiHint@@AAEXPAUHDC__@@@Z @ 0x10238B67 (-OnHintPaint@EdgeUiHint@@AAEXPAUHDC__@@@Z.c)
 *     ?OnHintTimer@EdgeUiHint@@AAEXI@Z @ 0x10238C5A (-OnHintTimer@EdgeUiHint@@AAEXI@Z.c)
 *     ?s_LoadGlyphFont@EdgeUiHint@@CGPAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x102393A1 (-s_LoadGlyphFont@EdgeUiHint@@CGPAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 */

int __thiscall EdgeUiHint::WndProc(HWND *this, UINT Msg, HDC a3, unsigned int a4)
{
  UINT v4; // esi
  int v5; // ebx
  HFONT GlyphFont; // eax
  HWND v8; // ecx
  HFONT v9; // esi
  char v10; // al
  HWND v12; // [esp-8h] [ebp-78h]
  POINT v13; // [esp-8h] [ebp-78h]
  LPARAM v14; // [esp+0h] [ebp-70h]
  char v15; // [esp+13h] [ebp-5Dh]
  int v16; // [esp+14h] [ebp-5Ch] BYREF
  WPARAM wParam; // [esp+18h] [ebp-58h] BYREF
  WPARAM *p_wParam; // [esp+20h] [ebp-50h]
  int v19; // [esp+24h] [ebp-4Ch]
  tagPAINTSTRUCT Paint; // [esp+28h] [ebp-48h] BYREF

  v4 = Msg;
  v5 = 0;
  v15 = 0;
  LODWORD(wParam) = a3;
  if ( Msg <= 0x243 )
  {
    if ( Msg < 0x241 )
    {
      if ( Msg == 1 )
      {
        SetLayeredWindowAttributes(this[7], 0, 0xFFu, 2u);
        GlyphFont = EdgeUiHint::s_LoadGlyphFont((enum DEVICE_SCALE_FACTOR)v14);
        v8 = this[9];
        v9 = GlyphFont;
        this[9] = 0;
        if ( v8 )
          DeleteObject(v8);
        this[9] = (HWND)v9;
        SetPropW(this[7], L"UIA_WindowVisibilityOverridden", HANDLE_FLAG_PROTECT_FROM_CLOSE);
        p_wParam = &wParam;
        v19 = 4;
        v12 = this[7];
        v5 = 1;
        wParam = 0xD00000001LL;
        SetWindowCompositionAttribute(v12, (char *)&wParam + 4);
        return v5;
      }
      if ( Msg != 15 )
      {
        if ( Msg == 20 )
          return 1;
        if ( Msg != 33 )
        {
          if ( Msg == 161 )
            goto LABEL_10;
          if ( Msg != 275 )
          {
            if ( Msg == 513 )
            {
LABEL_10:
              v16 = 0;
              if ( Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputHintHost>(this + 2, &v16) < 0 )
              {
LABEL_27:
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
                v10 = v15;
                goto LABEL_41;
              }
LABEL_26:
              v4 = Msg;
              v5 = (*(int (__thiscall **)(_DWORD, int, UINT, _DWORD, unsigned int))(*(_DWORD *)v16 + 12))(
                     *(_DWORD *)(*(_DWORD *)v16 + 12),
                     v16,
                     Msg,
                     wParam,
                     a4);
              v15 = 1;
              goto LABEL_27;
            }
            return DefWindowProcW(this[7], v4, __PAIR64__(a4, wParam), v14);
          }
          EdgeUiHint::OnHintTimer((DWM_TIMING_INFO *)this, (unsigned int)a3);
          return 1;
        }
        return 3;
      }
LABEL_37:
      if ( a3 )
      {
        EdgeUiHint::OnHintPaint((EdgeUiHint *)this, a3);
      }
      else
      {
        BeginPaint(this[7], &Paint);
        EdgeUiHint::OnHintPaint((EdgeUiHint *)this, Paint.hdc);
        EndPaint(this[7], &Paint);
      }
      return 1;
    }
LABEL_24:
    v16 = 0;
    if ( Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputHintHost>(this + 2, &v16) < 0 )
      goto LABEL_27;
    v13.y = SHIWORD(a4);
    v13.x = (__int16)a4;
    if ( WindowFromPoint(v13) != this[7] )
      goto LABEL_27;
    goto LABEL_26;
  }
  if ( Msg <= 0x24F )
  {
    if ( Msg < 0x24C )
    {
      if ( Msg < 0x245 )
        return DefWindowProcW(this[7], v4, __PAIR64__(a4, wParam), v14);
      if ( Msg > 0x247 )
      {
        if ( Msg <= 0x248 )
          return DefWindowProcW(this[7], v4, __PAIR64__(a4, wParam), v14);
        if ( Msg > 0x24A )
          return 3;
      }
    }
    goto LABEL_24;
  }
  if ( Msg != 716 )
  {
    if ( Msg != 792 )
    {
      if ( Msg != 810 )
        return DefWindowProcW(this[7], v4, __PAIR64__(a4, wParam), v14);
      if ( a3 != (HDC)5 )
        return DefWindowProcW(this[7], v4, __PAIR64__(a4, wParam), v14);
      v5 = 1;
      if ( a4 != 1 && a4 != 2 && a4 != 4 )
        return DefWindowProcW(this[7], v4, __PAIR64__(a4, wParam), v14);
      if ( IsWindowVisible(this[7]) )
        return DefWindowProcW(this[7], v4, __PAIR64__(a4, wParam), v14);
      EdgeUiHint::DestroyHint((EdgeUiHint *)this, (DWM_TIMING_INFO *)Msg, 1);
      return v5;
    }
    goto LABEL_37;
  }
  v5 = 65537;
  v10 = 1;
LABEL_41:
  if ( !v10 )
    return DefWindowProcW(this[7], v4, __PAIR64__(a4, wParam), v14);
  return v5;
}
