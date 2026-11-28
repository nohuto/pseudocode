/*
 * XREFs of sub_1800E3FE8 @ 0x1800E3FE8
 * Callers:
 *     sub_180074FB0 @ 0x180074FB0 (sub_180074FB0.c)
 *     sub_1800E251C @ 0x1800E251C (sub_1800E251C.c)
 *     sub_1800E3E14 @ 0x1800E3E14 (sub_1800E3E14.c)
 * Callees:
 *     sub_1800E3888 @ 0x1800E3888 (sub_1800E3888.c)
 *     sub_1800E3960 @ 0x1800E3960 (sub_1800E3960.c)
 *     sub_1800E42E0 @ 0x1800E42E0 (sub_1800E42E0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800E3FE8(__int64 a1)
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
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // r12d
  bool v21; // zf
  LONG v22; // ebx
  int v23; // [rsp+48h] [rbp-39h] BYREF
  int v24; // [rsp+4Ch] [rbp-35h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-31h] BYREF
  __int128 v26; // [rsp+60h] [rbp-21h] BYREF
  _DWORD v27[4]; // [rsp+70h] [rbp-11h] BYREF
  tagMONITORINFO lParam; // [rsp+80h] [rbp-1h] BYREF

  GetWindowRect(*(HWND *)(a1 + 1128), &Rect);
  left = Rect.left;
  v3 = 0;
  bottom = Rect.bottom;
  if ( (*(_BYTE *)(a1 + 1252) & 4) == 0 )
  {
    v5 = (unsigned int)SendMessageW(*(HWND *)(a1 + 1288), 0x1040u, 0xFuLL, 0xFFFFFFFFLL) >> 16;
    SystemMetrics = GetSystemMetrics(6);
    *(_OWORD *)&lParam.cbSize = 0LL;
    *(_DWORD *)(a1 + 1316) = v5 + 2 * SystemMetrics;
    v7 = *(HWND *)(a1 + 1280);
    memset(&lParam.rcMonitor.bottom, 0, 24);
    SendMessageW(v7, 0x24u, 0LL, (LPARAM)&lParam);
    top = lParam.rcWork.top;
    if ( Rect.right - Rect.left > lParam.rcWork.top )
      top = Rect.right - Rect.left;
    *(_DWORD *)(a1 + 1312) = top;
    if ( *(_QWORD *)(a1 + 1200) )
    {
      v9 = (unsigned int)SendMessageW(*(HWND *)(a1 + 1288), 0x1040u, 0xFFFFFFFFFFFFFFFFuLL, 0xFFFFFFFFLL) >> 16;
      v10 = v9 + 2 * GetSystemMetrics(6);
      if ( *(_DWORD *)(a1 + 1316) > v10 )
        *(_DWORD *)(a1 + 1316) = v10;
    }
  }
  v11 = *(HWND *)(a1 + 1128);
  v12 = *(_DWORD *)(a1 + 1312);
  cy = *(_DWORD *)(a1 + 1316);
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
  v17 = *(_DWORD *)(a1 + 1272) + left;
  v18 = *(_QWORD *)(a1 + 1376);
  v24 = 1;
  *(_BYTE *)(a1 + 1392) = 0;
  if ( v18 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v18 + 56LL))(v18, *(_QWORD *)(a1 + 1280), &v24) >= 0
      && v24 )
    {
      v19 = *(_QWORD *)(a1 + 1376);
      v27[2] = v12 + v17;
      v27[0] = v17;
      v27[3] = cy + bottom;
      v27[1] = bottom;
      v26 = 0LL;
      if ( (*(unsigned int (__fastcall **)(__int64, _DWORD *, tagRECT *, __int128 *, int *))(*(_QWORD *)v19 + 48LL))(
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
    *(_BYTE *)(a1 + 1392) = 1;
  }
LABEL_18:
  v20 = *(_DWORD *)(a1 + 1324) & 1;
  LOBYTE(v3) = v23 != 0;
  v21 = v24 == 0;
  *(_DWORD *)(a1 + 1324) ^= ((unsigned __int8)v23 ^ (unsigned __int8)*(_DWORD *)(a1 + 1324)) & 1;
  if ( v21 )
  {
    sub_1800E3888(a1);
    sub_1800E42E0(a1);
  }
  else
  {
    SetWindowPos(*(HWND *)(a1 + 1280), 0LL, v17, bottom, v12, cy, 0x50u);
  }
  if ( v20 != v3 )
    sub_1800E3960(a1);
}
