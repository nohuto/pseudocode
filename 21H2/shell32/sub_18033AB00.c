/*
 * XREFs of sub_18033AB00 @ 0x18033AB00
 * Callers:
 *     sub_180327E50 @ 0x180327E50 (sub_180327E50.c)
 *     sub_180327F90 @ 0x180327F90 (sub_180327F90.c)
 *     sub_180328070 @ 0x180328070 (sub_180328070.c)
 *     sub_180328150 @ 0x180328150 (sub_180328150.c)
 *     sub_180328420 @ 0x180328420 (sub_180328420.c)
 *     sub_180328F90 @ 0x180328F90 (sub_180328F90.c)
 *     sub_1803292E0 @ 0x1803292E0 (sub_1803292E0.c)
 *     sub_180329690 @ 0x180329690 (sub_180329690.c)
 *     sub_180329C90 @ 0x180329C90 (sub_180329C90.c)
 *     sub_180329E70 @ 0x180329E70 (sub_180329E70.c)
 *     sub_18032A250 @ 0x18032A250 (sub_18032A250.c)
 *     sub_18032A300 @ 0x18032A300 (sub_18032A300.c)
 * Callees:
 *     sub_180326CA8 @ 0x180326CA8 (sub_180326CA8.c)
 *     sub_18033AB6C @ 0x18033AB6C (sub_18033AB6C.c)
 */

__int64 __fastcall sub_18033AB00(__int64 a1)
{
  int v1; // ebx
  __int64 result; // rax
  int v3; // edx
  int v4; // r8d
  _QWORD v5[3]; // [rsp+40h] [rbp-18h] BYREF
  LONGLONG qdw; // [rsp+60h] [rbp+8h] BYREF
  __int64 v7; // [rsp+68h] [rbp+10h] BYREF
  __int64 v8; // [rsp+70h] [rbp+18h] BYREF
  __int64 v9; // [rsp+78h] [rbp+20h] BYREF

  v1 = a1;
  result = sub_180326CA8(a1 + 424, v5, &v9, &v8, &v7, 0LL, &qdw);
  if ( (int)result >= 0 )
    return sub_18033AB6C(v1, v3, v4, v8, v7, qdw);
  return result;
}
