/*
 * XREFs of sub_180577FA4 @ 0x180577FA4
 * Callers:
 *     sub_18041FA80 @ 0x18041FA80 (sub_18041FA80.c)
 * Callees:
 *     sub_180578BE4 @ 0x180578BE4 (sub_180578BE4.c)
 */

__int64 __fastcall sub_180577FA4(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD v4[5]; // [rsp+40h] [rbp-28h] BYREF

  v4[1] = 0LL;
  v4[2] = 0LL;
  v4[0] = DeleteFileW;
  return sub_180578BE4(a1, 64LL, a3, v4);
}
