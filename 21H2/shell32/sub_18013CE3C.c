/*
 * XREFs of sub_18013CE3C @ 0x18013CE3C
 * Callers:
 *     sub_180141990 @ 0x180141990 (sub_180141990.c)
 * Callees:
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180131744 @ 0x180131744 (sub_180131744.c)
 */

char __fastcall sub_18013CE3C(char *a1, _DWORD *a2)
{
  _DWORD *v4; // rax
  __int64 v5; // rcx
  bool v6; // zf
  bool v8; // [rsp+30h] [rbp-19h] BYREF
  char v9; // [rsp+31h] [rbp-18h] BYREF
  __int64 v10; // [rsp+38h] [rbp-11h] BYREF
  _BYTE v11[32]; // [rsp+40h] [rbp-9h] BYREF
  char *v12; // [rsp+60h] [rbp+17h]
  __int64 v13; // [rsp+68h] [rbp+1Fh]
  bool *v14; // [rsp+70h] [rbp+27h]
  __int64 v15; // [rsp+78h] [rbp+2Fh]
  __int64 *v16; // [rsp+80h] [rbp+37h]
  __int64 v17; // [rsp+88h] [rbp+3Fh]

  v4 = (_DWORD *)sub_180131744((__int64)a1);
  if ( *v4 > 5u )
  {
    LOBYTE(v4) = sub_180088F14((__int64)v4, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v6 = *a2 == 0;
      v9 = *a1;
      v16 = &v10;
      v8 = !v6;
      v10 = 0x2000000LL;
      v14 = &v8;
      v17 = 8LL;
      v12 = &v9;
      v15 = 1LL;
      v13 = 1LL;
      LOBYTE(v4) = sub_180082D9C(v5, (unsigned __int8 *)dword_1806453A7, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v11);
    }
  }
  return (char)v4;
}
