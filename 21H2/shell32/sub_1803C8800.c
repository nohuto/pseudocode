/*
 * XREFs of sub_1803C8800 @ 0x1803C8800
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803C6944 @ 0x1803C6944 (sub_1803C6944.c)
 */

__int64 __fastcall sub_1803C8800(__int64 a1, __int64 a2, _DWORD *a3, _BYTE *a4)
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
  v4 = *(_QWORD *)(a1 + 72);
  v6[0] = &v9;
  v6[1] = &v8;
  v7[1] = &v10;
  v7[2] = &v9;
  v7[3] = &v8;
  return sub_1803C6944((unsigned int *)(a1 + 80), v4, v7, (__int64)v6);
}
