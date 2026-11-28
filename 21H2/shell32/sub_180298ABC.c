/*
 * XREFs of sub_180298ABC @ 0x180298ABC
 * Callers:
 *     sub_1803992D8 @ 0x1803992D8 (sub_1803992D8.c)
 *     sub_1803A85A4 @ 0x1803A85A4 (sub_1803A85A4.c)
 *     sub_1803B1598 @ 0x1803B1598 (sub_1803B1598.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180293DCC @ 0x180293DCC (sub_180293DCC.c)
 *     sub_18029841C @ 0x18029841C (sub_18029841C.c)
 */

bool __fastcall sub_180298ABC(const WCHAR *a1, int a2, _QWORD *a3)
{
  HANDLE FileW; // rax
  int v5; // ebx
  HANDLE hObject; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v8[3]; // [rsp+48h] [rbp-38h] BYREF
  int v9; // [rsp+60h] [rbp-20h] BYREF
  __int64 v10; // [rsp+68h] [rbp-18h] BYREF
  int v11; // [rsp+A8h] [rbp+28h] BYREF

  v11 = a2;
  *a3 = 0LL;
  v10 = 0LL;
  v9 = 0;
  v8[0] = &v10;
  v8[1] = &v11;
  v8[2] = &v9;
  FileW = CreateFileW(a1, 0x80u, 7u, 0LL, 3u, 0x2200080u, 0LL);
  v5 = sub_180293DCC((__int64)FileW, &hObject);
  if ( v5 >= 0 )
  {
    v5 = sub_18029841C(hObject, (__int64)v8);
    CloseHandle(hObject);
  }
  if ( v5 >= 0 )
  {
    v5 = v9;
    if ( v9 >= 0 )
      *a3 = v10;
  }
  return v5 >= 0;
}
