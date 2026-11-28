/*
 * XREFs of sub_18012F534 @ 0x18012F534
 * Callers:
 *     sub_1801300C0 @ 0x1801300C0 (sub_1801300C0.c)
 * Callees:
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180131744 @ 0x180131744 (sub_180131744.c)
 */

char __fastcall sub_18012F534(int *a1, char *a2, int *a3)
{
  _DWORD *v6; // rax
  __int64 v7; // r10
  int v8; // ecx
  char v10; // [rsp+38h] [rbp-39h] BYREF
  int v11; // [rsp+3Ch] [rbp-35h] BYREF
  int v12; // [rsp+40h] [rbp-31h] BYREF
  __int64 v13; // [rsp+48h] [rbp-29h] BYREF
  _BYTE v14[32]; // [rsp+58h] [rbp-19h] BYREF
  int *v15; // [rsp+78h] [rbp+7h]
  __int64 v16; // [rsp+80h] [rbp+Fh]
  char *v17; // [rsp+88h] [rbp+17h]
  __int64 v18; // [rsp+90h] [rbp+1Fh]
  int *v19; // [rsp+98h] [rbp+27h]
  __int64 v20; // [rsp+A0h] [rbp+2Fh]
  __int64 *v21; // [rsp+A8h] [rbp+37h]
  __int64 v22; // [rsp+B0h] [rbp+3Fh]

  v6 = (_DWORD *)sub_180131744();
  if ( *v6 > 5u )
  {
    LOBYTE(v6) = sub_180088F14((__int64)v6, 0x400000000000LL);
    if ( (_BYTE)v6 )
    {
      v8 = *a3;
      v10 = *a2;
      v12 = *a1;
      v21 = &v13;
      v19 = &v11;
      v17 = &v10;
      v15 = &v12;
      v11 = v8;
      v13 = 0x2000000LL;
      v22 = 8LL;
      v20 = 4LL;
      v18 = 1LL;
      v16 = 4LL;
      LOBYTE(v6) = sub_180082D9C(v7, (unsigned __int8 *)dword_180641FBF, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)v14);
    }
  }
  return (char)v6;
}
