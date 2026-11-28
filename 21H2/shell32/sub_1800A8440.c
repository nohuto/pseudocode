/*
 * XREFs of sub_1800A8440 @ 0x1800A8440
 * Callers:
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 *     sub_1804F6BD0 @ 0x1804F6BD0 (sub_1804F6BD0.c)
 *     sub_1805063B0 @ 0x1805063B0 (sub_1805063B0.c)
 * Callees:
 *     sub_1800A8640 @ 0x1800A8640 (sub_1800A8640.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180504CEC @ 0x180504CEC (sub_180504CEC.c)
 *     sub_1805064DC @ 0x1805064DC (sub_1805064DC.c)
 */

BOOL __fastcall sub_1800A8440(__int64 a1, HWND a2, int a3, HDC a4, unsigned int a5, __int64 *a6, __int64 a7)
{
  __int64 *v8; // rsi
  DWORD Layout; // r15d
  int v12; // edi
  int v13; // edx
  unsigned int i; // edi
  HMONITOR v15; // rcx
  int v16; // edx
  int v17; // ecx
  RECT *p_rcMonitor; // rdx
  int v20; // [rsp+50h] [rbp-91h]
  int v22; // [rsp+60h] [rbp-81h]
  tagPOINT point; // [rsp+68h] [rbp-79h] BYREF
  tagPOINT v24; // [rsp+70h] [rbp-71h] BYREF
  tagPOINT pt; // [rsp+78h] [rbp-69h] BYREF
  tagRECT rcDst; // [rsp+80h] [rbp-61h] BYREF
  tagRECT v27; // [rsp+90h] [rbp-51h] BYREF
  tagRECT Rect; // [rsp+A0h] [rbp-41h] BYREF
  tagMONITORINFO mi; // [rsp+B0h] [rbp-31h] BYREF
  tagRECT rect; // [rsp+D8h] [rbp-9h] BYREF

  v8 = a6;
  v22 = (int)a2;
  if ( *(_BYTE *)(a1 + 59) )
  {
    sub_180504CEC();
    *(_BYTE *)(a1 + 59) = 0;
  }
  Layout = GetLayout(a4);
  GetWindowOrgEx(a4, &point);
  GetWindowRect(a2, &Rect);
  v12 = Rect.top + point.y;
  v24 = 0LL;
  v20 = 0;
  if ( Layout == -1
    || (Layout & 1) == 0
    || (v20 = 1,
        GetViewportOrgEx(a4, &v24),
        GetClipBox(a4, &v27),
        pt.x = v27.right,
        pt.y = v27.top,
        LPtoDP(a4, &pt, 1),
        SetLayout(a4, Layout & 0xFFFFFFFE),
        GetObjectType(a4) == 3) )
  {
    v13 = point.x + Rect.left;
  }
  else
  {
    SetViewportOrgEx(a4, pt.x + 1, v24.y, 0LL);
    v13 = Rect.right + v27.left - point.x - v27.right;
  }
  SetWindowOrgEx(a4, v13, v12, 0LL);
  GetClipBox(a4, &rect);
  for ( i = 0; i < a5; ++v8 )
  {
    v15 = (HMONITOR)*v8;
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    if ( GetMonitorInfoW(v15, &mi) && IntersectRect(&rcDst, &mi.rcMonitor, &rect) )
    {
      if ( (qword_180705B40 & 1) != 0 )
        sub_1805064DC(v17, v16, i, rcDst.left, rcDst.top, rcDst.right, rcDst.bottom);
      if ( a7 )
        p_rcMonitor = (RECT *)(a7 + 16LL * i);
      else
        p_rcMonitor = &mi.rcMonitor;
      CopyRect(&v27, p_rcMonitor);
      sub_1800A8640(a1, i, v22, a3, *a6, *v8, (__int64)a4, (__int64)&mi.rcMonitor, (__int64)&rcDst, (__int64)&v27);
    }
    ++i;
  }
  if ( v20 )
  {
    SetViewportOrgEx(a4, v24.x, v24.y, 0LL);
    SetLayout(a4, Layout);
  }
  return SetWindowOrgEx(a4, point.x, point.y, 0LL);
}
