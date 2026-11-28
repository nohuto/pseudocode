/*
 * XREFs of sub_180261E08 @ 0x180261E08
 * Callers:
 *     sub_180261F00 @ 0x180261F00 (sub_180261F00.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180232264 @ 0x180232264 (sub_180232264.c)
 *     sub_180233350 @ 0x180233350 (sub_180233350.c)
 *     sub_1802339D4 @ 0x1802339D4 (sub_1802339D4.c)
 *     sub_180235010 @ 0x180235010 (sub_180235010.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180261E08(__int64 a1, _DWORD *a2)
{
  int v3; // ebx
  int v4; // edi
  __int64 v5; // r8
  int v6; // eax
  __int64 v7; // r8
  _DWORD v9[4]; // [rsp+20h] [rbp-49h] BYREF
  __int64 v10[4]; // [rsp+30h] [rbp-39h] BYREF
  __int128 v11; // [rsp+50h] [rbp-19h]
  __int64 v12; // [rsp+60h] [rbp-9h]
  __int128 v13; // [rsp+68h] [rbp-1h]
  int v14; // [rsp+78h] [rbp+Fh]
  __int128 v15; // [rsp+80h] [rbp+17h]
  int v16; // [rsp+90h] [rbp+27h]

  v3 = 0;
  *a2 = 0;
  v10[0] = (__int64)&off_1805D6B90;
  memset(&v10[1], 0, 24);
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0;
  v15 = 0LL;
  v16 = 0;
  v4 = sub_180235010((__int64)v10, a1, 0);
  if ( v4 >= 0 )
  {
    v4 = sub_180233350((__int64)v10, v9, v5);
    if ( v4 >= 0 )
    {
      v6 = v9[0];
      if ( v9[0] )
      {
LABEL_6:
        LOBYTE(v3) = v6 == 1;
        *a2 = v3;
        goto LABEL_7;
      }
      v4 = sub_1802339D4((__int64)v10);
      if ( v4 >= 0 )
      {
        HIDWORD(v13) = 1;
        sub_180233350((__int64)v10, v9, v7);
        v6 = v9[0];
        goto LABEL_6;
      }
    }
  }
LABEL_7:
  sub_180232264(v10);
  return (unsigned int)v4;
}
