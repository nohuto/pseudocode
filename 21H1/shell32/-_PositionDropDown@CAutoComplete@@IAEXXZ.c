/*
 * XREFs of ?_PositionDropDown@CAutoComplete@@IAEXXZ @ 0x69BA2390
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IAEJIIJ@Z @ 0x698C1797 (-_EditWndProc@CAutoComplete@@IAEJIIJ@Z.c)
 *     ?_OnSearchComplete@CAutoComplete@@IAEXPAUSearchResults@@PAU_DPA@@@Z @ 0x69BA20E3 (-_OnSearchComplete@CAutoComplete@@IAEXPAUSearchResults@@PAU_DPA@@@Z.c)
 *     ?_ShowDropDown@CAutoComplete@@IAEXXZ @ 0x69BA29DE (-_ShowDropDown@CAutoComplete@@IAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_UpdateGrip@CAutoComplete@@IAEXXZ @ 0x698BD1D9 (-_UpdateGrip@CAutoComplete@@IAEXXZ.c)
 *     ?_HideDropDown@CAutoComplete@@IAEXXZ @ 0x698C1B31 (-_HideDropDown@CAutoComplete@@IAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CleanUpVisibleStateData@CAutoComplete@@IAEXXZ @ 0x69BA1559 (-_CleanUpVisibleStateData@CAutoComplete@@IAEXXZ.c)
 */

void __thiscall CAutoComplete::_PositionDropDown(HWND *this)
{
  LONG bottom; // esi
  unsigned int v3; // esi
  LONG top; // eax
  bool v5; // zf
  unsigned int v6; // esi
  HWND v7; // eax
  HWND v8; // eax
  int v9; // edi
  HMONITOR v10; // eax
  LONG v11; // edi
  HWND v12; // ecx
  HWND v13; // ecx
  unsigned int v14; // eax
  int v15; // edx
  WPARAM v16; // [esp+0h] [ebp-88h]
  LPARAM v17; // [esp+8h] [ebp-80h]
  LPARAM v18; // [esp+8h] [ebp-80h]
  LPARAM v19; // [esp+8h] [ebp-80h]
  LONG v20; // [esp+18h] [ebp-70h]
  int v21; // [esp+18h] [ebp-70h]
  LONG v22; // [esp+1Ch] [ebp-6Ch]
  int v23; // [esp+1Ch] [ebp-6Ch]
  LONG X; // [esp+20h] [ebp-68h]
  unsigned int Xa; // [esp+20h] [ebp-68h]
  int v26; // [esp+24h] [ebp-64h] BYREF
  int v27; // [esp+28h] [ebp-60h] BYREF
  tagRECT Rect; // [esp+2Ch] [ebp-5Ch] BYREF
  unsigned int v29; // [esp+3Ch] [ebp-4Ch] BYREF
  int Y; // [esp+40h] [ebp-48h]
  int v31; // [esp+44h] [ebp-44h]
  int v32; // [esp+48h] [ebp-40h]
  unsigned int v33[4]; // [esp+4Ch] [ebp-3Ch] BYREF
  tagMONITORINFO mi; // [esp+5Ch] [ebp-2Ch] BYREF

  GetWindowRect(this[271], &Rect);
  bottom = Rect.bottom;
  X = Rect.left;
  v20 = Rect.bottom;
  if ( ((_BYTE)this[289] & 4) == 0 )
  {
    v3 = (unsigned int)SendMessageW(this[294], 0x1040u, 0xFFFFFFFF0000000FuLL, v17) >> 16;
    this[298] = (HWND)(v3 + 2 * GetSystemMetrics(6));
    memset(&mi, 0, sizeof(mi));
    HIDWORD(v16) = &mi;
    LODWORD(v16) = 0;
    SendMessageW(this[293], 0x24u, v16, v18);
    top = Rect.right - Rect.left;
    if ( Rect.right - Rect.left <= mi.rcWork.top )
      top = mi.rcWork.top;
    v5 = this[281] == 0;
    this[297] = (HWND)top;
    if ( v5 )
    {
      bottom = v20;
    }
    else
    {
      v6 = (unsigned int)SendMessageW(this[294], 0x1040u, 0xFFFFFFFFFFFFFFFFuLL, v19) >> 16;
      v7 = (HWND)(v6 + 2 * GetSystemMetrics(6));
      bottom = v20;
      if ( (int)this[298] > (int)v7 )
        this[298] = v7;
    }
  }
  v8 = this[297];
  v9 = (int)this[298];
  v26 = 0;
  v22 = (LONG)v8;
  v10 = MonitorFromWindow(this[271], 2u);
  if ( v10 )
  {
    mi.cbSize = 40;
    if ( GetMonitorInfoW(v10, &mi) )
    {
      if ( v22 > mi.rcMonitor.right - mi.rcMonitor.left )
        v22 = mi.rcMonitor.right - mi.rcMonitor.left;
      if ( v9 > Rect.top + mi.rcMonitor.bottom - mi.rcMonitor.top - Rect.bottom )
        v9 = Rect.top + mi.rcMonitor.bottom - mi.rcMonitor.top - Rect.bottom;
      if ( v9 + bottom > mi.rcMonitor.bottom )
      {
        if ( Rect.top <= mi.rcMonitor.bottom - Rect.bottom )
        {
          v11 = mi.rcMonitor.bottom;
        }
        else
        {
          bottom = Rect.top - v9;
          v20 = Rect.top - v9;
          if ( Rect.top - v9 <= 0 )
          {
            bottom = 0;
            v20 = 0;
          }
          v11 = Rect.top;
          v26 = 1;
        }
        v9 = v11 - bottom;
      }
    }
  }
  v12 = this[311];
  Xa = (unsigned int)this[292] + X;
  v27 = 1;
  *((_BYTE *)this + 1252) = 0;
  if ( v12 )
  {
    if ( (*(int (__thiscall **)(_DWORD, HWND, HWND, int *))(*(_DWORD *)v12 + 28))(
           *(_DWORD *)(*(_DWORD *)v12 + 28),
           v12,
           this[293],
           &v27) >= 0
      && v27 )
    {
      v33[1] = v20;
      v33[2] = Xa + v22;
      v13 = this[311];
      v33[3] = v9 + v20;
      v29 = 0;
      Y = 0;
      v31 = 0;
      v32 = 0;
      v33[0] = Xa;
      if ( !(*(int (__thiscall **)(_DWORD, HWND, unsigned int *, tagRECT *, unsigned int *, int *))(*(_DWORD *)v13 + 24))(
              *(_DWORD *)(*(_DWORD *)v13 + 24),
              v13,
              v33,
              &Rect,
              &v29,
              &v26) )
      {
        v14 = v29;
        v15 = v31 - v29;
        bottom = Y;
        v9 = v32 - Y;
        *((_BYTE *)this + 1252) = 1;
        Xa = v14;
        goto LABEL_29;
      }
    }
    else
    {
      *((_BYTE *)this + 1252) = 1;
    }
    bottom = v20;
  }
  v15 = v22;
LABEL_29:
  v21 = (unsigned int)this[300] & 1;
  v23 = v26 != 0;
  v5 = v27 == 0;
  this[300] = (HWND)((unsigned int)this[300] ^ ((unsigned __int8)v26 ^ (unsigned __int8)this[300]) & 1);
  if ( v5 )
  {
    CAutoComplete::_HideDropDown((CAutoComplete *)this);
    CAutoComplete::_CleanUpVisibleStateData(this);
  }
  else
  {
    SetWindowPos(this[293], 0, Xa, bottom, v15, v9, 0x50u);
  }
  if ( v21 != v23 )
    CAutoComplete::_UpdateGrip(this);
}
