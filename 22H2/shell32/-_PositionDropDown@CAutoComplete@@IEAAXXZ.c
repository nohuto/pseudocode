/*
 * XREFs of ?_PositionDropDown@CAutoComplete@@IEAAXXZ @ 0x1800F4528
 * Callers:
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x18003D010 (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800F2A5C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1800F4354 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 * Callees:
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800F3DC8 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ @ 0x1800F3EA0 (-_UpdateGrip@CAutoComplete@@IEAAXXZ.c)
 *     ?_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ @ 0x1800F4820 (-_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAutoComplete::_PositionDropDown(HWND *this)
{
  LONG left; // r15d
  int v3; // r13d
  LONG bottom; // esi
  unsigned int v5; // ebx
  int SystemMetrics; // eax
  HWND v7; // rcx
  LONG top; // eax
  unsigned int v9; // ebx
  signed int v10; // ecx
  HWND v11; // rcx
  int v12; // r14d
  int cy; // ebx
  HMONITOR v14; // rax
  int v15; // eax
  int v16; // eax
  int v17; // r15d
  HWND v18; // rcx
  HWND v19; // rcx
  int v20; // r12d
  bool v21; // zf
  LONG v22; // ebx
  int v23; // [rsp+48h] [rbp-39h] BYREF
  int v24; // [rsp+4Ch] [rbp-35h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-31h] BYREF
  __int128 v26; // [rsp+60h] [rbp-21h] BYREF
  _DWORD v27[4]; // [rsp+70h] [rbp-11h] BYREF
  tagMONITORINFO lParam; // [rsp+80h] [rbp-1h] BYREF

  GetWindowRect(this[141], &Rect);
  left = Rect.left;
  v3 = 0;
  bottom = Rect.bottom;
  if ( (*((_BYTE *)this + 1252) & 4) == 0 )
  {
    v5 = (unsigned int)SendMessageW(this[161], 0x1040u, 0xFuLL, 0xFFFFFFFFLL) >> 16;
    SystemMetrics = GetSystemMetrics(6);
    *(_OWORD *)&lParam.cbSize = 0LL;
    *((_DWORD *)this + 329) = v5 + 2 * SystemMetrics;
    v7 = this[160];
    memset(&lParam.rcMonitor.bottom, 0, 24);
    SendMessageW(v7, 0x24u, 0LL, (LPARAM)&lParam);
    top = lParam.rcWork.top;
    if ( Rect.right - Rect.left > lParam.rcWork.top )
      top = Rect.right - Rect.left;
    *((_DWORD *)this + 328) = top;
    if ( this[150] )
    {
      v9 = (unsigned int)SendMessageW(this[161], 0x1040u, 0xFFFFFFFFFFFFFFFFuLL, 0xFFFFFFFFLL) >> 16;
      v10 = v9 + 2 * GetSystemMetrics(6);
      if ( *((_DWORD *)this + 329) > v10 )
        *((_DWORD *)this + 329) = v10;
    }
  }
  v11 = this[141];
  v12 = *((_DWORD *)this + 328);
  cy = *((_DWORD *)this + 329);
  v23 = 0;
  v14 = MonitorFromWindow(v11, 2u);
  if ( v14 )
  {
    lParam.cbSize = 40;
    if ( GetMonitorInfoW(v14, &lParam) )
    {
      v15 = lParam.rcMonitor.right - lParam.rcMonitor.left;
      if ( v12 <= lParam.rcMonitor.right - lParam.rcMonitor.left )
        v15 = v12;
      v12 = v15;
      v16 = lParam.rcMonitor.bottom - lParam.rcMonitor.top - Rect.bottom + Rect.top;
      if ( cy <= v16 )
        v16 = cy;
      cy = v16;
      if ( bottom + v16 > lParam.rcMonitor.bottom )
      {
        if ( Rect.top <= lParam.rcMonitor.bottom - Rect.bottom )
        {
          v22 = lParam.rcMonitor.bottom;
        }
        else
        {
          v23 = 1;
          bottom = Rect.top - v16;
          v22 = Rect.top;
          if ( Rect.top - v16 <= 0 )
            bottom = 0;
        }
        cy = v22 - bottom;
      }
    }
  }
  v17 = *((_DWORD *)this + 318) + left;
  v18 = this[172];
  v24 = 1;
  *((_BYTE *)this + 1392) = 0;
  if ( v18 )
  {
    if ( (*(int (__fastcall **)(HWND, HWND, int *))(*(_QWORD *)v18 + 56LL))(v18, this[160], &v24) >= 0 && v24 )
    {
      v19 = this[172];
      v27[2] = v12 + v17;
      v27[0] = v17;
      v27[3] = cy + bottom;
      v27[1] = bottom;
      v26 = 0LL;
      if ( (*(unsigned int (__fastcall **)(HWND, _DWORD *, tagRECT *, __int128 *, int *))(*(_QWORD *)v19 + 48LL))(
             v19,
             v27,
             &Rect,
             &v26,
             &v23) )
      {
        goto LABEL_18;
      }
      v17 = v26;
      v12 = DWORD2(v26) - v26;
      bottom = DWORD1(v26);
      cy = HIDWORD(v26) - DWORD1(v26);
    }
    *((_BYTE *)this + 1392) = 1;
  }
LABEL_18:
  v20 = *((_DWORD *)this + 331) & 1;
  LOBYTE(v3) = v23 != 0;
  v21 = v24 == 0;
  *((_DWORD *)this + 331) ^= ((unsigned __int8)v23 ^ (unsigned __int8)*((_DWORD *)this + 331)) & 1;
  if ( v21 )
  {
    CAutoComplete::_HideDropDown((CAutoComplete *)this);
    CAutoComplete::_CleanUpVisibleStateData((CAutoComplete *)this);
  }
  else
  {
    SetWindowPos(this[160], 0LL, v17, bottom, v12, cy, 0x50u);
  }
  if ( v20 != v3 )
    CAutoComplete::_UpdateGrip((CAutoComplete *)this);
}
