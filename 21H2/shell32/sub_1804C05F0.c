/*
 * XREFs of sub_1804C05F0 @ 0x1804C05F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804BE0FC @ 0x1804BE0FC (sub_1804BE0FC.c)
 */

__int64 __fastcall sub_1804C05F0(__int64 a1, __int64 a2, _DWORD *a3, _BYTE *a4)
{
  __int64 v4; // rdx
  _QWORD v6[2]; // [rsp+20h] [rbp-50h] BYREF
  _QWORD *v7[4]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE *v8; // [rsp+50h] [rbp-20h] BYREF
  _DWORD *v9; // [rsp+58h] [rbp-18h] BYREF
  __int64 v10; // [rsp+88h] [rbp+18h] BYREF

  v10 = a2;
  v8 = a4;
  v9 = a3;
  *a3 = 0;
  v7[0] = (_QWORD *)a1;
  *v8 = 0;
  v4 = *(_QWORD *)(a1 + 40);
  v6[0] = &v9;
  v6[1] = &v8;
  v7[1] = &v10;
  v7[2] = &v9;
  v7[3] = &v8;
  return sub_1804BE0FC((unsigned int *)(a1 + 48), v4, v7, (__int64)v6);
}
