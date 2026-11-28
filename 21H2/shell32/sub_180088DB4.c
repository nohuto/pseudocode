/*
 * XREFs of sub_180088DB4 @ 0x180088DB4
 * Callers:
 *     sub_180087BD0 @ 0x180087BD0 (sub_180087BD0.c)
 * Callees:
 *     sub_180087C8C @ 0x180087C8C (sub_180087C8C.c)
 *     sub_180088D6C @ 0x180088D6C (sub_180088D6C.c)
 *     sub_180089334 @ 0x180089334 (sub_180089334.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1800A15B8 @ 0x1800A15B8 (sub_1800A15B8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180088DB4(_WORD *a1, _WORD *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // edi
  int v11; // ebx
  __int64 v13; // [rsp+30h] [rbp-50h] BYREF
  HLOCAL hMem[2]; // [rsp+38h] [rbp-48h] BYREF
  __int64 (__fastcall **v15)(); // [rsp+48h] [rbp-38h] BYREF
  _BYTE v16[24]; // [rsp+58h] [rbp-28h] BYREF
  int v17; // [rsp+70h] [rbp-10h]
  void *retaddr; // [rsp+98h] [rbp+18h]

  hMem[1] = (HLOCAL)-2LL;
  v15 = off_1805BE040;
  LOBYTE(a4) = 1;
  sub_180089334(v16, &v15, 0LL, a4);
  hMem[0] = 0LL;
  sub_180088D6C(hMem, 0LL);
  hMem[0] = 0LL;
  v7 = sub_1800A15B8(v6, hMem);
  v10 = v7;
  if ( v7 < 0 )
  {
    v11 = -2147024891;
    if ( v7 != -2147024891 )
    {
      sub_1800D1940(retaddr, 111LL, "onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", (unsigned int)v7);
      v11 = v10;
    }
  }
  else
  {
    v11 = sub_180087C8C(v9, v8, (__int64)hMem[0], a1, a2, (__int64)&v13);
    if ( v11 >= 0 )
      v11 = 0;
  }
  if ( hMem[0] )
    LocalFree(hMem[0]);
  if ( v17 )
    sub_18009A814(v16);
  return (unsigned int)v11;
}
