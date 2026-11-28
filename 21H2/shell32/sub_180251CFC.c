/*
 * XREFs of sub_180251CFC @ 0x180251CFC
 * Callers:
 *     sub_180254720 @ 0x180254720 (sub_180254720.c)
 *     sub_18034E0B0 @ 0x18034E0B0 (sub_18034E0B0.c)
 *     sub_18034E128 @ 0x18034E128 (sub_18034E128.c)
 *     sub_1804227E0 @ 0x1804227E0 (sub_1804227E0.c)
 *     sub_180508128 @ 0x180508128 (sub_180508128.c)
 *     sub_18059FB7C @ 0x18059FB7C (sub_18059FB7C.c)
 * Callees:
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

ULONG __fastcall sub_180251CFC(__int64 a1, unsigned __int8 *a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  _QWORD v7[5]; // [rsp+30h] [rbp-58h] BYREF
  int v8; // [rsp+58h] [rbp-30h]
  int v9; // [rsp+5Ch] [rbp-2Ch]
  __int64 v10; // [rsp+60h] [rbp-28h]
  int v11; // [rsp+68h] [rbp-20h]
  int v12; // [rsp+6Ch] [rbp-1Ch]

  v10 = a6;
  v11 = 4;
  v12 = 0;
  v7[4] = a5;
  v8 = 4;
  v9 = 0;
  return sub_180082D9C(a1, a2, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
}
