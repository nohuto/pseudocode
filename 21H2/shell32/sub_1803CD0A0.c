/*
 * XREFs of sub_1803CD0A0 @ 0x1803CD0A0
 * Callers:
 *     sub_1803CCC40 @ 0x1803CCC40 (sub_1803CCC40.c)
 * Callees:
 *     sub_180100260 @ 0x180100260 (sub_180100260.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803CD5C8 @ 0x1803CD5C8 (sub_1803CD5C8.c)
 */

__int64 __fastcall sub_1803CD0A0(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, _QWORD *a6)
{
  int v7; // ebx
  int *v8; // rcx
  int v9; // eax
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  __int128 v12; // [rsp+38h] [rbp-30h]

  v7 = a1;
  *a6 = 0LL;
  if ( a3 || a5 )
    return 2147942487LL;
  v8 = *(int **)(a1 + 32);
  v11 = a2;
  v12 = 0LL;
  v9 = sub_180100260(v8, (__int64)&v11, 0, (unsigned int (__fastcall *)(__int64, _QWORD, __int64))sub_1803CD810, 0LL, 0);
  if ( v9 == -1 )
    return 2147680258LL;
  else
    return sub_1803CD5C8(v7, v9, a4, (unsigned int)&stru_1806221A0, (__int64)a6);
}
