/*
 * XREFs of ?Popup@CTrackPopupBar@@UAGJPAU_POINTL@@PAU_RECTL@@H@Z @ 0x69CE9520
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Init@CMenuAgent@@QAEXPAXPAVCTrackPopupBar@@PAUIMenuPopup@@PAUHWND__@@3@Z @ 0x69CE92D4 (-Init@CMenuAgent@@QAEXPAXPAVCTrackPopupBar@@PAUIMenuPopup@@PAUHWND__@@3@Z.c)
 *     ?Reset@CMenuAgent@@QAEXPBX@Z @ 0x69CE9848 (-Reset@CMenuAgent@@QAEXPBX@Z.c)
 *     ?SelectFirstItem@CTrackPopupBar@@QAEXXZ @ 0x69CE993C (-SelectFirstItem@CTrackPopupBar@@QAEXXZ.c)
 */

int __userpurge CTrackPopupBar::Popup@<eax>(int a1@<edi>, CTrackPopupBar *this, POINT *a3, struct _RECTL *a4, int a5)
{
  LPARAM v5; // rdi
  HMENU SubMenu; // eax
  HMONITOR v8; // eax
  LONG x; // edx
  LONG right; // eax
  LONG y; // eax
  LONG bottom; // ecx
  CMenuAgent *v13; // ecx
  CTrackPopupBar *v14; // ecx
  int v15; // eax
  BOOL v16; // edi
  CMenuAgent *v17; // ecx
  void (__thiscall *v18)(_DWORD, _DWORD, CTrackPopupBar *, _DWORD); // ecx
  POINT v19; // [esp-10h] [ebp-78h]
  WPARAM v20; // [esp-Ch] [ebp-74h]
  LPARAM v21; // [esp-4h] [ebp-6Ch]
  LPARAM v22; // [esp-4h] [ebp-6Ch]
  LPARAM v23; // [esp-4h] [ebp-6Ch]
  LPARAM v24; // [esp-4h] [ebp-6Ch]
  HMENU hMenu; // [esp+8h] [ebp-60h]
  int v26; // [esp+10h] [ebp-58h]
  HWND phwnd; // [esp+14h] [ebp-54h] BYREF
  int v28; // [esp+18h] [ebp-50h] BYREF
  struct _RECTL v29; // [esp+1Ch] [ebp-4Ch]
  tagMONITORINFO mi; // [esp+2Ch] [ebp-3Ch] BYREF
  _DWORD v31[2]; // [esp+54h] [ebp-14h] BYREF
  int v32; // [esp+5Ch] [ebp-Ch]
  int v33; // [esp+60h] [ebp-8h]

  HIDWORD(v5) = a3;
  if ( !*((_DWORD *)this + 6) )
    return -2147467259;
  LODWORD(v21) = a1;
  SubMenu = GetSubMenu(*((HMENU *)this + 24), *((_DWORD *)this + 23));
  phwnd = 0;
  v19 = *a3;
  hMenu = SubMenu;
  memset(&mi, 0, sizeof(mi));
  mi.cbSize = 40;
  v8 = MonitorFromPoint(v19, 2u);
  GetMonitorInfoW(v8, &mi);
  x = a3->x;
  right = mi.rcMonitor.right;
  if ( a3->x >= mi.rcMonitor.right )
  {
    a3->x = mi.rcMonitor.right;
    x = right;
  }
  y = a3->y;
  bottom = mi.rcMonitor.bottom;
  if ( y >= mi.rcMonitor.bottom )
  {
    a3->y = mi.rcMonitor.bottom;
    y = bottom;
  }
  if ( x <= mi.rcMonitor.left )
    a3->x = mi.rcMonitor.left;
  if ( y <= mi.rcMonitor.top )
    a3->y = mi.rcMonitor.top;
  if ( a4 )
  {
    v28 = 20;
    v29 = *a4;
    HIDWORD(v5) = a3;
  }
  HIDWORD(v20) = *((_DWORD *)this + 24);
  LODWORD(v20) = *((unsigned __int16 *)this + 46) | 0x100000;
  SendMessageW(*((HWND *)this + 25), 0x11Fu, v20, v21);
  SendMessageW(*((HWND *)this + 25), *((_DWORD *)this + 27), 0LL, v22);
  IUnknown_GetWindow(*((IUnknown **)this + 8), &phwnd);
  v31[0] = 0;
  v26 = 320;
  v31[1] = 0;
  v32 = 0;
  v33 = 0;
  LODWORD(v5) = 0;
  if ( (int)IUnknown_Exec(*((_DWORD *)this + 8), &CGID_MENUDESKBAR, 1, 0, 0, v31) >= 0 )
  {
    if ( LOWORD(v31[0]) == 3 && (v32 == 2 || !v32) )
    {
      v13 = 0;
      v26 = 0;
    }
    if ( v32 )
    {
      switch ( v32 )
      {
        case 1:
          LODWORD(v5) = 0x2000;
          break;
        case 2:
          LODWORD(v5) = 1024;
          break;
        case 3:
          LODWORD(v5) = 4096;
          break;
      }
    }
    else
    {
      LODWORD(v5) = 2048;
    }
  }
  CMenuAgent::Init(
    v13,
    v5,
    *((void **)this + 26),
    (CTrackPopupBar *)((char *)this - 76),
    *((struct IMenuPopup **)this + 6),
    *((HWND *)this + 25),
    phwnd);
  if ( (a5 & 2) != 0 )
    CTrackPopupBar::SelectFirstItem(v14);
  v15 = v26;
  if ( (a5 & 0x4000000) != 0 )
    v15 = v26 | 8;
  v16 = TrackPopupMenuEx(
          hMenu,
          v15 | v5,
          *(_DWORD *)HIDWORD(v5),
          *(_DWORD *)(HIDWORD(v5) + 4),
          *((HWND *)this + 25),
          a4 != 0 ? (LPTPMPARAMS)&v28 : 0);
  SendMessageW(*((HWND *)this + 25), 0x11Fu, 0xFFFF0000uLL, v23);
  CMenuAgent::Reset(v17, *((const void **)this + 26));
  v18 = *(void (__thiscall **)(_DWORD, _DWORD, CTrackPopupBar *, _DWORD))(**((_DWORD **)this + 6) + 40);
  v18(v18, *((_DWORD *)this + 6), this != (CTrackPopupBar *)76 ? this : 0, 0);
  if ( v16 )
    SendMessageW(*((HWND *)this + 25), 0x111u, v16, v24);
  return 1;
}
