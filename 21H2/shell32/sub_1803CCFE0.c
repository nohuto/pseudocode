/*
 * XREFs of sub_1803CCFE0 @ 0x1803CCFE0
 * Callers:
 *     sub_1803CCC40 @ 0x1803CCC40 (sub_1803CCC40.c)
 * Callees:
 *     sub_180100260 @ 0x180100260 (sub_180100260.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803CD5C8 @ 0x1803CD5C8 (sub_1803CD5C8.c)
 */

__int64 __fastcall sub_1803CCFE0(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, int a6, _QWORD *a7)
{
  int v8; // ebx
  int *v9; // rcx
  int v10; // eax
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  __int128 v13; // [rsp+38h] [rbp-30h]

  v8 = a1;
  *a7 = 0LL;
  if ( a3 || a5 || a6 )
    return 2147942487LL;
  v9 = *(int **)(a1 + 32);
  v12 = a2;
  v13 = 0LL;
  v10 = sub_180100260(
          v9,
          (__int64)&v12,
          0,
          (unsigned int (__fastcall *)(__int64, _QWORD, __int64))sub_1803CD810,
          0LL,
          0);
  if ( v10 == -1 )
    return 2147680258LL;
  else
    return sub_1803CD5C8(v8, v10, a4, (unsigned int)&stru_1806348A8, (__int64)a7);
}
