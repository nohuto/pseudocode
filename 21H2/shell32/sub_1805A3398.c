/*
 * XREFs of sub_1805A3398 @ 0x1805A3398
 * Callers:
 *     sub_180028B74 @ 0x180028B74 (sub_180028B74.c)
 *     sub_18059DA50 @ 0x18059DA50 (sub_18059DA50.c)
 *     sub_18059EBC0 @ 0x18059EBC0 (sub_18059EBC0.c)
 *     sub_1805A52C0 @ 0x1805A52C0 (sub_1805A52C0.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180151FF8 @ 0x180151FF8 (sub_180151FF8.c)
 *     sub_18059D1D0 @ 0x18059D1D0 (sub_18059D1D0.c)
 *     sub_18059D2F8 @ 0x18059D2F8 (sub_18059D2F8.c)
 *     sub_18059E000 @ 0x18059E000 (sub_18059E000.c)
 *     sub_18059E178 @ 0x18059E178 (sub_18059E178.c)
 *     sub_1805A09F8 @ 0x1805A09F8 (sub_1805A09F8.c)
 *     sub_1805A47F0 @ 0x1805A47F0 (sub_1805A47F0.c)
 */

__int64 __fastcall sub_1805A3398(__int64 a1, __int64 a2, char a3)
{
  int v4; // r15d
  __int64 v5; // r8
  __int64 v7; // rcx
  int v8; // ebx
  int v9; // edi
  __int64 v10; // rsi
  unsigned int v11; // r8d
  bool v12; // cf
  int v13; // eax
  unsigned int v14; // ebx
  __int128 v16; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v17[40]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v18[40]; // [rsp+180h] [rbp+80h] BYREF
  _UNKNOWN *retaddr; // [rsp+2F8h] [rbp+1F8h]

  v4 = a2;
  v5 = (unsigned int)a2;
  LOBYTE(a2) = 1;
  sub_1805A47F0(a1, a2, v5);
  if ( a3 )
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 260));
  sub_18059D1D0((__int64)v18);
  v18[0] = off_1805CFE98;
  if ( v4 )
  {
    v8 = *(_DWORD *)a1;
    v9 = *(_DWORD *)(a1 + 196);
    v10 = *(_QWORD *)(a1 + 32);
    sub_18059D1D0((__int64)v17);
    v17[0] = off_1805CFE98;
    sub_18059E000((__int64)v17, v10, v9, v4, v8);
    sub_1805A09F8((__int64)v18, (__int64)v17);
    sub_18059D2F8((__int64)v17);
  }
  v11 = *(_DWORD *)(a1 + 256);
  v12 = *(_QWORD *)(a1 + 248) != 0LL;
  *(_QWORD *)&v16 = a1;
  DWORD2(v16) = v4;
  v13 = sub_180151FF8(v7, 3 - (unsigned int)v12, v11, &v16);
  v14 = v13;
  if ( v13 >= 0 )
  {
    if ( *(_DWORD *)v18[6] == 1 )
      sub_18059E178((__int64)v18);
    v14 = 0;
  }
  else
  {
    sub_1800D1940((int)retaddr, 522, (int)"shell\\shell32\\banners\\datamodel.cpp", v13);
  }
  sub_18059D2F8((__int64)v18);
  return v14;
}
