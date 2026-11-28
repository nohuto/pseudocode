/*
 * XREFs of sub_18047C9EC @ 0x18047C9EC
 * Callers:
 *     sub_18047CD2C @ 0x18047CD2C (sub_18047CD2C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802D3434 @ 0x1802D3434 (sub_1802D3434.c)
 *     sub_18047C874 @ 0x18047C874 (sub_18047C874.c)
 *     sub_18047C8C8 @ 0x18047C8C8 (sub_18047C8C8.c)
 *     sub_18047C90C @ 0x18047C90C (sub_18047C90C.c)
 *     sub_18047C970 @ 0x18047C970 (sub_18047C970.c)
 *     sub_18047C9B8 @ 0x18047C9B8 (sub_18047C9B8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18047C9EC(__int64 a1, int *a2, unsigned int a3)
{
  int PathLastPoint; // eax
  int v7; // ecx
  int v8; // edx
  int v9; // r8d
  int v10; // ecx
  int v11; // edx
  int v12; // r8d
  int v13; // ecx
  DWORD SysColor; // eax
  DWORD v16; // [rsp+48h] [rbp-69h] BYREF
  int v17; // [rsp+4Ch] [rbp-65h] BYREF
  int v18; // [rsp+50h] [rbp-61h]
  int v19; // [rsp+54h] [rbp-5Dh]
  int v20; // [rsp+58h] [rbp-59h]
  char v21[8]; // [rsp+60h] [rbp-51h] BYREF
  __int64 v22; // [rsp+68h] [rbp-49h]
  float v23[2]; // [rsp+78h] [rbp-39h] BYREF
  __int64 v24; // [rsp+80h] [rbp-31h] BYREF
  int v25; // [rsp+88h] [rbp-29h]

  v16 = -16777216;
  sub_1802D3434((__int64)v21, &v16);
  if ( a3 > 0x1F4 )
  {
    v16 = -15511443;
    sub_18047C9B8((__int64)v21, &v16);
    v24 = 0LL;
    v25 = GdipCreatePath(0LL, &v24);
    sub_18047C874((__int64)&v24);
    v23[1] = 0.0;
    v23[0] = 0.0;
    PathLastPoint = GdipGetPathLastPoint(v24, v23);
    v7 = v25;
    if ( PathLastPoint )
      v7 = PathLastPoint;
    v25 = v7;
    v8 = a2[1];
    v9 = a2[3] - v8;
    v10 = a2[2] - (int)v23[0];
    v17 = (int)v23[0];
    v18 = v8;
    v19 = v10;
    v20 = v9;
    sub_18047C970(a1, (unsigned int *)&v17);
    sub_18047C8C8(a1, (__int64)v21);
    v11 = a2[1];
    v12 = a2[3] - v11;
    v13 = a2[2] - *a2;
    v17 = *a2;
    v18 = v11;
    v19 = v13;
    v20 = v12;
    sub_18047C970(a1, (unsigned int *)&v17);
    GdipDeletePath(v24);
  }
  if ( a3 < 0x3E8 )
  {
    v16 = -5460820;
    sub_18047C9B8((__int64)v21, &v16);
    sub_18047C8C8(a1, (__int64)v21);
  }
  v16 = -14245670;
  sub_18047C9B8((__int64)v21, &v16);
  if ( a3 == 1000 )
  {
    sub_18047C8C8(a1, (__int64)v21);
  }
  else if ( a3 )
  {
    sub_18047C90C(a1, (__int64)v21);
  }
  SysColor = GetSysColor(5);
  v16 = BYTE2(SysColor) | ((BYTE1(SysColor) | ((SysColor | 0xFFFFFF00) << 8)) << 8);
  sub_18047C9B8((__int64)v21, &v16);
  sub_18047C8C8(a1, (__int64)v21);
  return GdipDeleteBrush(v22);
}
