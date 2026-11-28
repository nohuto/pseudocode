/*
 * XREFs of _WndPreviewPaint@8 @ 0x69A15C76
 * Callers:
 *     _WndPreviewWndProc@16 @ 0x69A160D0 (_WndPreviewWndProc@16.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _AspectPoint@8 @ 0x69A14881 (_AspectPoint@8.c)
 *     __DrawFrame@20 @ 0x69A160F9 (__DrawFrame@20.c)
 *     _PifMgr_GetProperties@20 @ 0x69A184F0 (_PifMgr_GetProperties@20.c)
 */

HANDLE __fastcall WndPreviewPaint(int a1, HWND a2)
{
  LONG WindowLongW; // esi
  HANDLE result; // eax
  int v5; // edi
  int v6; // eax
  int v7; // ecx
  LONG v8; // eax
  int v9; // eax
  int v10; // ecx
  int bottom; // eax
  unsigned __int16 v12; // cx
  signed int SystemMetrics; // ebx
  int v14; // edi
  int v15; // eax
  unsigned int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  unsigned __int32 v21; // edx
  int v22; // ecx
  int v23; // ebx
  LONG v24; // esi
  LONG v25; // edi
  unsigned __int32 v26; // esi
  HBRUSH StockObject; // eax
  HANDLE hProps; // [esp+10h] [ebp-B8h]
  int hPropsa; // [esp+10h] [ebp-B8h]
  int v30; // [esp+14h] [ebp-B4h] BYREF
  int dy; // [esp+18h] [ebp-B0h]
  unsigned __int32 v32; // [esp+1Ch] [ebp-ACh]
  signed int v33; // [esp+20h] [ebp-A8h] BYREF
  int v34; // [esp+24h] [ebp-A4h]
  BOOL v35; // [esp+28h] [ebp-A0h]
  int v36; // [esp+2Ch] [ebp-9Ch]
  signed int v37; // [esp+30h] [ebp-98h]
  HWND hWnd; // [esp+34h] [ebp-94h]
  tagPAINTSTRUCT Paint; // [esp+38h] [ebp-90h] BYREF
  tagRECT rc; // [esp+78h] [ebp-50h] BYREF
  tagRECT qrc; // [esp+88h] [ebp-40h] BYREF
  tagRECT Rect; // [esp+98h] [ebp-30h] BYREF
  LONG Props; // [esp+A8h] [ebp-20h] BYREF
  LONG v44; // [esp+ACh] [ebp-1Ch]
  unsigned __int16 v45; // [esp+B2h] [ebp-16h]
  RECT v46; // [esp+B4h] [ebp-14h] BYREF

  hWnd = a2;
  BeginPaint(a2, &Paint);
  WindowLongW = GetWindowLongW(a2, 0);
  result = *(HANDLE *)WindowLongW;
  v5 = *(_DWORD *)(WindowLongW + 4);
  hProps = *(HANDLE *)WindowLongW;
  if ( !*(_DWORD *)(WindowLongW + 124) )
    return result;
  GetClientRect(a2, &Rect);
  rc.top = 0;
  rc.left = 0;
  v6 = *(unsigned __int16 *)(WindowLongW + 90);
  v7 = *(_DWORD *)(v5 + 8);
  if ( (_WORD)v6 )
    v8 = v7 * v6;
  else
    v8 = 80 * v7;
  rc.right = v8;
  v9 = *(unsigned __int16 *)(WindowLongW + 92);
  v10 = *(_DWORD *)(v5 + 12);
  if ( (_WORD)v9 )
  {
    bottom = v10 * v9;
LABEL_7:
    rc.bottom = bottom;
    goto LABEL_12;
  }
  rc.bottom = 25 * v10;
  if ( PifMgr_GetProperties(hProps, (PCSTR)3, &Props, 12, 0) && v45 )
  {
    bottom = *(_DWORD *)(v5 + 12) * v45;
    goto LABEL_7;
  }
  bottom = rc.bottom;
LABEL_12:
  if ( !*(_DWORD *)(WindowLongW + 128) && *(_WORD *)(WindowLongW + 94) && *(_WORD *)(WindowLongW + 96) )
  {
    v12 = *(_WORD *)(WindowLongW + 96);
    if ( rc.right > *(unsigned __int16 *)(WindowLongW + 94) )
    {
      rc.right = *(unsigned __int16 *)(WindowLongW + 94);
      v12 = *(_WORD *)(WindowLongW + 96);
    }
    if ( bottom > v12 )
      rc.bottom = v12;
  }
  SystemMetrics = GetSystemMetrics(5);
  v37 = SystemMetrics;
  v14 = GetSystemMetrics(6);
  v36 = v14;
  v30 = GetSystemMetrics(30);
  dy = GetSystemMetrics(31);
  v33 = GetSystemMetrics(32);
  v15 = GetSystemMetrics(33);
  v16 = *(_DWORD *)(WindowLongW + 132);
  v34 = v15;
  v44 = *(_DWORD *)(WindowLongW + 136);
  Props = v16;
  v35 = v16 == -1;
  AspectPoint((int)&Rect, (unsigned int *)&Props);
  AspectPoint(v17, (unsigned int *)&v33);
  AspectPoint(v18, (unsigned int *)&rc);
  AspectPoint(v19, (unsigned int *)&rc.right);
  AspectPoint(v20, (unsigned int *)&v30);
  v21 = 0;
  if ( (*(_BYTE *)(WindowLongW + 86) & 2) != 0 )
  {
    v21 = 30 * Rect.bottom / (unsigned int)cyScreen;
    v32 = v21;
  }
  else
  {
    v32 = 0;
  }
  hPropsa = v30;
  if ( !v30 )
    hPropsa = 1;
  v22 = dy;
  if ( !dy )
    v22 = 1;
  v30 = v33;
  if ( v33 < SystemMetrics )
    v30 = SystemMetrics;
  v23 = v34;
  if ( v34 < v14 )
    v23 = v14;
  rc.bottom += v21;
  OffsetRect(&rc, 0, v22);
  qrc.left = rc.left;
  qrc.right = rc.right;
  qrc.bottom = rc.bottom;
  qrc.top = 0;
  InflateRect(&qrc, v30, v23);
  if ( v35 )
  {
    v24 = (Rect.right + qrc.left - qrc.right - Rect.left) / 2;
    if ( v24 < 0 )
      v24 = 0;
    v25 = (Rect.bottom + qrc.top - qrc.bottom - Rect.top) / 5;
    if ( v25 < 0 )
      v25 = 0;
  }
  else
  {
    v25 = v44;
    v24 = Props;
  }
  OffsetRect(&qrc, v24, v25);
  OffsetRect(&rc, v24, v25);
  DrawEdge(Paint.hdc, &qrc, 4u, 0x200Fu);
  _DrawFrame(Paint.hdc, &qrc, v30 - v37, v23 - v36);
  qrc.bottom = rc.top;
  FillRect(Paint.hdc, &qrc, (HBRUSH)3);
  v46.left = rc.left;
  v46.top = rc.top;
  v46.right = rc.right;
  v26 = v32;
  v46.bottom = v32 + rc.top;
  FillRect(Paint.hdc, &v46, (HBRUSH)0x10);
  rc.top += v26;
  DrawEdge(Paint.hdc, &rc, 2u, 0x200Fu);
  StockObject = (HBRUSH)GetStockObject(4);
  FillRect(Paint.hdc, &rc, StockObject);
  v46.left = qrc.left;
  v46.top = qrc.top;
  v46.bottom = qrc.bottom;
  v46.right = hPropsa + qrc.left;
  DrawFrameControl(Paint.hdc, &v46, 1u, 0);
  qrc.left = qrc.right - hPropsa;
  DrawFrameControl(Paint.hdc, &qrc, 1u, 2u);
  qrc.left -= hPropsa;
  qrc.right -= hPropsa;
  DrawFrameControl(Paint.hdc, &qrc, 1u, 1u);
  return (HANDLE)EndPaint(hWnd, &Paint);
}
