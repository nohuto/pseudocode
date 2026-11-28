/*
 * XREFs of sub_18021A5C8 @ 0x18021A5C8
 * Callers:
 *     sub_180219668 @ 0x180219668 (sub_180219668.c)
 *     sub_18021ACF8 @ 0x18021ACF8 (sub_18021ACF8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18021D0E8 @ 0x18021D0E8 (sub_18021D0E8.c)
 *     sub_180224588 @ 0x180224588 (sub_180224588.c)
 */

__int64 __fastcall sub_18021A5C8(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  int v7; // edi
  _DWORD v9[4]; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v10[96]; // [rsp+40h] [rbp-88h] BYREF

  v6 = a3;
  v7 = a1;
  sub_18021D0E8(a1, v10, a3, v9);
  sub_180224588(v7, a2, v6, (unsigned int)v10);
  return CreateSortColumnArray(0LL, v10, v9[0], &stru_180622208, a4);
}
