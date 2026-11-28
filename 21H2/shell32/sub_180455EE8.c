/*
 * XREFs of sub_180455EE8 @ 0x180455EE8
 * Callers:
 *     sub_180456C00 @ 0x180456C00 (sub_180456C00.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     DragQueryFileAorW @ 0x1801DA5F0 (DragQueryFileAorW.c)
 */

_BOOL8 __fastcall sub_180455EE8(__int64 *a1)
{
  BOOL v1; // ebx
  __int64 v2; // rax
  STGMEDIUM v4; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v5; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v6; // [rsp+50h] [rbp-B0h]
  int v7; // [rsp+58h] [rbp-A8h]
  int v8; // [rsp+5Ch] [rbp-A4h]
  int v9; // [rsp+60h] [rbp-A0h]
  WCHAR pszFirst[264]; // [rsp+70h] [rbp-90h] BYREF

  v8 = -1;
  v1 = 0;
  v6 = 0LL;
  memset(&v4, 0, sizeof(v4));
  v5 = 15;
  v2 = *a1;
  v7 = 1;
  v9 = 1;
  if ( (*(int (__fastcall **)(__int64 *, __int16 *, STGMEDIUM *))(v2 + 24))(a1, &v5, &v4) >= 0
    && (unsigned int)DragQueryFileAorW(v4.hBitmap, -1, 0LL, 0, 0, 0) == 1
    && (unsigned int)DragQueryFileAorW(v4.hBitmap, 0, pszFirst, 0x104u, 0, 0) )
  {
    v1 = StrStrIW_0(pszFirst, L"WS_FTPE\\Notify") != 0LL;
  }
  ReleaseStgMedium(&v4);
  return v1;
}
