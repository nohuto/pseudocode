/*
 * XREFs of sub_180577540 @ 0x180577540
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180577254 @ 0x180577254 (sub_180577254.c)
 *     sub_1805779A8 @ 0x1805779A8 (sub_1805779A8.c)
 *     sub_180577AD0 @ 0x180577AD0 (sub_180577AD0.c)
 */

__int64 __fastcall sub_180577540(__int64 a1, int *a2, __int128 *a3, int a4)
{
  HMENU SubMenu; // rax
  POINT v10; // rcx
  HMONITOR v11; // rax
  LONG v12; // edx
  LONG right; // eax
  LONG v14; // eax
  LONG bottom; // ecx
  __int128 v16; // xmm0
  TPMPARAMS *lptpm; // r13
  __int64 v18; // rcx
  int v19; // r15d
  int v20; // esi
  __int64 v21; // rcx
  int v22; // edx
  unsigned int v23; // ebx
  __int64 v24; // rcx
  HMENU hMenu; // [rsp+30h] [rbp-49h]
  HWND phwnd; // [rsp+38h] [rbp-41h] BYREF
  tagMONITORINFO mi; // [rsp+40h] [rbp-39h] BYREF
  int v28[4]; // [rsp+68h] [rbp-11h] BYREF
  __int64 v29; // [rsp+78h] [rbp-1h]
  int v30; // [rsp+80h] [rbp+7h] BYREF
  __int128 v31; // [rsp+84h] [rbp+Bh]

  if ( !*(_QWORD *)(a1 + 40) )
    return 2147500037LL;
  SubMenu = GetSubMenu(*(HMENU *)(a1 + 136), *(_DWORD *)(a1 + 128));
  v10 = *(POINT *)a2;
  hMenu = SubMenu;
  memset(&mi, 0, sizeof(mi));
  phwnd = 0LL;
  mi.cbSize = 40;
  v11 = MonitorFromPoint(v10, 2u);
  GetMonitorInfoW(v11, &mi);
  v12 = *a2;
  right = mi.rcMonitor.right;
  if ( *a2 >= mi.rcMonitor.right )
  {
    *a2 = mi.rcMonitor.right;
    v12 = right;
  }
  v14 = a2[1];
  bottom = mi.rcMonitor.bottom;
  if ( v14 >= mi.rcMonitor.bottom )
  {
    a2[1] = mi.rcMonitor.bottom;
    v14 = bottom;
  }
  if ( v12 <= mi.rcMonitor.left )
    *a2 = mi.rcMonitor.left;
  if ( v14 <= mi.rcMonitor.top )
    a2[1] = mi.rcMonitor.top;
  if ( a3 )
  {
    v16 = *a3;
    v30 = 20;
    v31 = v16;
  }
  lptpm = (TPMPARAMS *)((unsigned __int64)&v30 & -(__int64)(a3 != 0LL));
  SendMessageW(*(HWND *)(a1 + 144), 0x11Fu, *(unsigned __int16 *)(a1 + 128) | 0x100000LL, *(_QWORD *)(a1 + 136));
  SendMessageW(*(HWND *)(a1 + 144), *(_DWORD *)(a1 + 160), 0LL, 0LL);
  IUnknown_GetWindow(*(IUnknown **)(a1 + 56), &phwnd);
  v18 = *(_QWORD *)(a1 + 56);
  v29 = 0LL;
  v19 = 320;
  v20 = 0;
  *(_OWORD *)v28 = 0LL;
  if ( (int)IUnknown_Exec(v18, &qword_18061A688, 1LL, 0LL, 0LL, v28) >= 0 )
  {
    v21 = (unsigned int)v28[2];
    if ( LOWORD(v28[0]) == 3 )
      v19 = (v28[2] & 0xFFFFFFFD) != 0 ? 0x140 : 0;
    if ( v28[2] )
    {
      v21 = (unsigned int)(v28[2] - 1);
      if ( v28[2] == 1 )
      {
        v20 = 0x2000;
      }
      else
      {
        v21 = (unsigned int)(v28[2] - 2);
        if ( v28[2] == 2 )
        {
          v20 = 1024;
        }
        else if ( v28[2] == 3 )
        {
          v20 = 4096;
        }
      }
    }
    else
    {
      v20 = 2048;
    }
  }
  sub_180577254(v21, *(_QWORD *)(a1 + 152), a1 - 136, *(_QWORD *)(a1 + 40), *(HWND *)(a1 + 144), phwnd);
  if ( (a4 & 2) != 0 )
    sub_180577AD0();
  v22 = v19 | 8;
  if ( (a4 & 0x4000000) == 0 )
    v22 = v19;
  v23 = TrackPopupMenuEx(hMenu, v20 | v22, *a2, a2[1], *(HWND *)(a1 + 144), lptpm);
  SendMessageW(*(HWND *)(a1 + 144), 0x11Fu, 0xFFFF0000uLL, 0LL);
  sub_1805779A8(v24, *(_QWORD *)(a1 + 152));
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 40) + 80LL))(
    *(_QWORD *)(a1 + 40),
    a1 & -(__int64)(a1 != 136),
    0LL);
  if ( v23 )
    SendMessageW(*(HWND *)(a1 + 144), 0x111u, v23, 0LL);
  return 1LL;
}
