/*
 * XREFs of sub_180140340 @ 0x180140340
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_180124270 @ 0x180124270 (sub_180124270.c)
 *     sub_18013D098 @ 0x18013D098 (sub_18013D098.c)
 *     sub_18013EC04 @ 0x18013EC04 (sub_18013EC04.c)
 *     sub_1801406D8 @ 0x1801406D8 (sub_1801406D8.c)
 *     sub_180141624 @ 0x180141624 (sub_180141624.c)
 *     sub_18014189C @ 0x18014189C (sub_18014189C.c)
 *     sub_1801441E8 @ 0x1801441E8 (sub_1801441E8.c)
 *     sub_1801E94F4 @ 0x1801E94F4 (sub_1801E94F4.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall sub_180140340(__int64 a1, __int64 a2, const WCHAR *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // eax
  int v8; // ebx
  __int64 v9; // rcx
  int v10; // eax
  int v11; // eax
  char v12; // [rsp+40h] [rbp-58h] BYREF
  char v13[3]; // [rsp+41h] [rbp-57h] BYREF
  int v14; // [rsp+44h] [rbp-54h] BYREF
  int v15; // [rsp+48h] [rbp-50h] BYREF
  __int64 v16; // [rsp+50h] [rbp-48h] BYREF
  int v17; // [rsp+58h] [rbp-40h] BYREF
  const WCHAR *v18; // [rsp+60h] [rbp-38h] BYREF
  LPVOID v19[3]; // [rsp+68h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h]

  v18 = a3;
  v15 = 0;
  if ( CompareStringOrdinal(a3, -1, L"revert", -1, 0) == 2 )
  {
    sub_18013EC04(&v16);
    v14 = 0;
    sub_1801406D8(&v16, &v14);
    v4 = sub_180141624();
    v5 = v4;
    if ( v4 < 0 )
    {
      sub_1800D1940((int)retaddr, 61, (int)"shell\\shell32\\unicpp\\DesktopSpotlightToastHelper.h", v4);
      sub_180124270(&v16);
      return v5;
    }
    v7 = sub_18014189C(2LL);
    if ( v7 < 0 )
      sub_180121B74((int)retaddr, 62, (int)"shell\\shell32\\unicpp\\DesktopSpotlightToastHelper.h", v7);
    sub_180124270(&v16);
  }
  else if ( CompareStringOrdinal(a3, -1, L"learn-more", -1, 0) == 2 )
  {
    memset(v19, 0, sizeof(v19));
    v8 = -2147467259;
    if ( !(unsigned __int8)sub_1801E94F4(hInstance, (__int64)&v14)
      || (v8 = sub_1800C69B8(v19, v16, (unsigned __int16)v14), v8 < 0) )
    {
      sub_1800D1940((int)retaddr, 74, (int)"shell\\shell32\\unicpp\\DesktopSpotlightToastHelper.h", v8);
      sub_180055200((__int64)v19);
      return (unsigned int)v8;
    }
    v15 = sub_1801441E8(v9, v19[0]);
    v10 = sub_18014189C(1LL);
    if ( v10 < 0 )
      sub_180121B74((int)retaddr, 77, (int)"shell\\shell32\\unicpp\\DesktopSpotlightToastHelper.h", v10);
    sub_180055200((__int64)v19);
  }
  else if ( CompareStringOrdinal(a3, -1, L"dismiss", -1, 0) == 2 )
  {
    v11 = sub_18014189C(1LL);
    if ( v11 < 0 )
      sub_180121B74((int)retaddr, 82, (int)"shell\\shell32\\unicpp\\DesktopSpotlightToastHelper.h", v11);
  }
  v17 = 0;
  v12 = 0;
  LODWORD(v16) = -1;
  v13[0] = 0;
  LOBYTE(v14) = 1;
  sub_18013D098(&v15, (char *)&v14, (__int64 *)&v18, v13, (int *)&v16, &v12, &v17);
  return 0LL;
}
