/*
 * XREFs of sub_18030DC20 @ 0x18030DC20
 * Callers:
 *     sub_18030FA2C @ 0x18030FA2C (sub_18030FA2C.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802BBB1C @ 0x1802BBB1C (sub_1802BBB1C.c)
 *     sub_18030CDB0 @ 0x18030CDB0 (sub_18030CDB0.c)
 *     sub_18030F9F8 @ 0x18030F9F8 (sub_18030F9F8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18030DC20(__int64 a1, int a2, int a3, __int64 a4, _QWORD *a5)
{
  int v9; // edi
  __int64 v10; // rdx
  int v12; // [rsp+30h] [rbp-61h] BYREF
  unsigned __int64 v13; // [rsp+34h] [rbp-5Dh]
  int v14; // [rsp+3Ch] [rbp-55h]
  __int64 v15; // [rsp+40h] [rbp-51h]
  __int64 v16; // [rsp+48h] [rbp-49h]
  __int128 v17; // [rsp+50h] [rbp-41h]
  __int64 v18; // [rsp+60h] [rbp-31h]
  int v19; // [rsp+68h] [rbp-29h]
  __int64 v20; // [rsp+70h] [rbp-21h]
  __int64 v21; // [rsp+78h] [rbp-19h]
  __int64 v22; // [rsp+80h] [rbp-11h]
  __int64 v23; // [rsp+88h] [rbp-9h]
  __int64 v24; // [rsp+90h] [rbp-1h]
  __int64 v25; // [rsp+A0h] [rbp+Fh] BYREF

  *a5 = 0LL;
  v9 = -2147467259;
  if ( a2 <= 0 || a3 <= 0 )
  {
    return (unsigned int)-2147024809;
  }
  else if ( *(_QWORD *)(a1 + 64) )
  {
    if ( *(_DWORD *)(a1 + 48) > 2u || a2 == a3 && *(_DWORD *)(a1 + 52) == a3 )
      goto LABEL_10;
    v10 = (unsigned int)a3;
    if ( *(_DWORD *)(a1 + 52) != a2 )
      v10 = (unsigned int)a2;
    v9 = sub_18030F9F8(a1, v10);
    if ( v9 >= 0 )
    {
LABEL_10:
      v25 = 0LL;
      v9 = sub_1802BBB1C(*(_QWORD *)(a1 + 16), (__int64)&unk_180618F98, (__int64)&v25);
      if ( v9 >= 0 )
      {
        v12 = ++*(_DWORD *)(a1 + 36);
        v13 = __PAIR64__(a3, a2);
        v14 = *(_DWORD *)(a1 + 56);
        v15 = *(_QWORD *)(a1 + 40);
        v16 = *(_QWORD *)(a1 + 88);
        v17 = *(_OWORD *)(a1 + 96);
        v18 = v25;
        v19 = *(_DWORD *)(a1 + 48);
        v20 = *(_QWORD *)(a1 + 16);
        v21 = *(_QWORD *)(a1 + 64);
        v22 = a1 + 80;
        v23 = a1;
        v24 = a4;
        v9 = sub_18030CDB0((__int64)&v12, a5);
      }
      sub_1800056F0(&v25);
    }
  }
  return (unsigned int)v9;
}
