/*
 * XREFs of sub_18000163C @ 0x18000163C
 * Callers:
 *     sub_18012F28C @ 0x18012F28C (sub_18012F28C.c)
 *     sub_1801326E4 @ 0x1801326E4 (sub_1801326E4.c)
 *     sub_18013D02C @ 0x18013D02C (sub_18013D02C.c)
 *     sub_180143DE0 @ 0x180143DE0 (sub_180143DE0.c)
 *     sub_18014FD90 @ 0x18014FD90 (sub_18014FD90.c)
 * Callees:
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000163C(int a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  _QWORD v7[5]; // [rsp+30h] [rbp-58h] BYREF
  int v8; // [rsp+58h] [rbp-30h]
  int v9; // [rsp+5Ch] [rbp-2Ch]
  __int64 v10; // [rsp+60h] [rbp-28h]
  int v11; // [rsp+68h] [rbp-20h]
  int v12; // [rsp+6Ch] [rbp-1Ch]

  v10 = a6;
  v12 = 0;
  v11 = 8;
  v7[4] = a5;
  v8 = 4;
  v9 = 0;
  return sub_180082D9C(a1, a2, 0, 0, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
}
