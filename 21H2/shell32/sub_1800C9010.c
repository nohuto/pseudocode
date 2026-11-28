/*
 * XREFs of sub_1800C9010 @ 0x1800C9010
 * Callers:
 *     sub_1800C8CA0 @ 0x1800C8CA0 (sub_1800C8CA0.c)
 * Callees:
 *     sub_18005EB70 @ 0x18005EB70 (sub_18005EB70.c)
 *     sub_1800C9130 @ 0x1800C9130 (sub_1800C9130.c)
 *     sub_1800C9A74 @ 0x1800C9A74 (sub_1800C9A74.c)
 *     sub_1800CA16C @ 0x1800CA16C (sub_1800CA16C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_1800C9010(__int64 a1, int a2, int a3)
{
  char v4; // di
  void *v6; // rsi
  void *v7; // rcx
  __int128 v8; // [rsp+30h] [rbp-40h] BYREF
  __int128 v9; // [rsp+40h] [rbp-30h]
  int v10; // [rsp+50h] [rbp-20h] BYREF
  int v11; // [rsp+58h] [rbp-18h] BYREF

  v11 = a2;
  v10 = a3;
  v4 = 1;
  if ( !(unsigned __int8)sub_1800C9130(a1, (int)&v11, 4, (int)&v10, 4uLL, 1) )
  {
    if ( *(_QWORD *)(a1 + 24) )
    {
      if ( *(_BYTE *)(a1 + 58) )
        sub_1800C9A74(a1 + 24, 40LL);
    }
    else
    {
      v8 = 0LL;
      v9 = 0LL;
      if ( (unsigned __int8)sub_1800C9A74(&v8, 50LL) )
      {
        sub_1800CA16C(a1, v8, 0LL, v9 - v8);
        v6 = 0LL;
        v7 = *(void **)(a1 + 48);
        *(_QWORD *)(a1 + 48) = *((_QWORD *)&v9 + 1);
        if ( v7 )
          sub_18005EB70(v7);
        *(_BYTE *)(a1 + 58) = 1;
      }
      else
      {
        v6 = (void *)*((_QWORD *)&v9 + 1);
      }
      if ( v6 )
        sub_18005EB70(v6);
    }
    return sub_1800C9130(a1, (int)&v11, 4, (int)&v10, 4uLL, 1);
  }
  return v4;
}
