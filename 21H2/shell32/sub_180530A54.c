/*
 * XREFs of sub_180530A54 @ 0x180530A54
 * Callers:
 *     sub_1804A0050 @ 0x1804A0050 (sub_1804A0050.c)
 *     sub_1804A0BC8 @ 0x1804A0BC8 (sub_1804A0BC8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180530B9C @ 0x180530B9C (sub_180530B9C.c)
 *     sub_180530BC8 @ 0x180530BC8 (sub_180530BC8.c)
 */

BOOL __fastcall sub_180530A54(LPCRECT lprc, __int64 a2, __int64 a3, __int64 a4, LPRECT lprca)
{
  HMONITOR v6; // rax
  BOOL result; // eax
  int v8; // ebx
  LONG v9; // eax
  LONG v10; // ebx
  LONG left; // r8d
  LONG right; // r9d
  int v13; // edx
  LONG v14; // eax
  int v15; // r9d
  LONG v16; // r11d
  int v17; // ecx
  int v18; // r10d
  int v19; // edx
  int v20; // eax
  tagMONITORINFO mi; // [rsp+30h] [rbp-38h] BYREF

  OffsetRect(lprca, -lprca->left, -lprca->top);
  v6 = MonitorFromRect(lprc, 2u);
  if ( !v6 )
    return 0;
  mi.cbSize = 40;
  result = GetMonitorInfoW(v6, &mi);
  if ( !result )
    return result;
  v8 = lprca->bottom - lprca->top;
  v9 = sub_180530BC8(lprc->top, lprc->bottom, mi.rcWork.top, mi.rcWork.bottom);
  v10 = v9 + v8;
  left = mi.rcWork.left;
  right = mi.rcWork.right;
  lprca->top = v9;
  lprca->bottom = v10;
  v14 = sub_180530B9C(lprc->left, v13, left, right);
  v17 = 0;
  lprca->left = v14;
  v19 = v14 + v18;
  lprca->right = v14 + v18;
  if ( v14 >= mi.rcWork.left )
  {
    if ( v19 > v15 )
      v17 = v19 - v15;
  }
  else
  {
    v17 = mi.rcWork.left - v14;
  }
  v20 = 0;
  if ( v16 >= mi.rcWork.top )
  {
    if ( v10 > mi.rcWork.bottom )
      v20 = v10 - mi.rcWork.bottom;
  }
  else
  {
    v20 = mi.rcWork.top - v16;
  }
  return !v17 && !v20;
}
