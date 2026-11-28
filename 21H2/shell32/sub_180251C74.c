/*
 * XREFs of sub_180251C74 @ 0x180251C74
 * Callers:
 *     sub_180096014 @ 0x180096014 (sub_180096014.c)
 * Callees:
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

ULONG __fastcall sub_180251C74(__int64 a1, unsigned __int8 *a2, __int64 a3, __int64 a4, _QWORD *a5, __int64 a6)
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
  v7[4] = *a5;
  v9 = 0;
  v8 = 16;
  return sub_180082D9C(a1, a2, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
}
