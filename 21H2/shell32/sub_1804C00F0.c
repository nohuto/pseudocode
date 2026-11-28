/*
 * XREFs of sub_1804C00F0 @ 0x1804C00F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804BE364 @ 0x1804BE364 (sub_1804BE364.c)
 */

__int64 __fastcall sub_1804C00F0(__int64 a1, int a2, unsigned int a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rdx
  _QWORD v9[2]; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v10[5]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+58h] [rbp-18h] BYREF
  __int64 v12; // [rsp+60h] [rbp-10h] BYREF
  int v13; // [rsp+88h] [rbp+18h] BYREF
  unsigned int v14; // [rsp+90h] [rbp+20h] BYREF

  v14 = a3;
  v13 = a2;
  v5 = a5;
  v6 = 0LL;
  v11 = a4;
  v12 = (__int64)a5;
  if ( a3 )
  {
    while ( 1 )
    {
      *(_QWORD *)(a4 + 8 * v6) = 0LL;
      v6 = (unsigned int)(v6 + 1);
      if ( (unsigned int)v6 >= v14 )
        break;
      a4 = v11;
    }
    v5 = (_DWORD *)v12;
  }
  *v5 = 0;
  v7 = *(_QWORD *)(a1 + 40);
  v9[0] = &v12;
  v10[0] = a1;
  v9[1] = &v11;
  v10[1] = &v13;
  v10[2] = &v14;
  v10[3] = &v11;
  v10[4] = &v12;
  return sub_1804BE364((unsigned int *)(a1 + 48), v7, (__int64)v10, (__int64)v9);
}
