/*
 * XREFs of sub_180087AF8 @ 0x180087AF8
 * Callers:
 *     sub_1800849F8 @ 0x1800849F8 (sub_1800849F8.c)
 *     sub_180087520 @ 0x180087520 (sub_180087520.c)
 *     sub_1800BEE30 @ 0x1800BEE30 (sub_1800BEE30.c)
 *     sub_18044FB84 @ 0x18044FB84 (sub_18044FB84.c)
 * Callees:
 *     sub_180060EC8 @ 0x180060EC8 (sub_180060EC8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121908 @ 0x180121908 (sub_180121908.c)
 */

__int64 __fastcall sub_180087AF8(volatile signed __int32 *a1, unsigned __int8 a2, char a3, __int64 a4)
{
  __int64 v6; // r8
  int v7; // ebx
  int v8; // ebp
  __int64 v10; // [rsp+40h] [rbp-28h] BYREF
  int v11; // [rsp+48h] [rbp-20h] BYREF
  char v12; // [rsp+4Ch] [rbp-1Ch]

  LODWORD(v6) = *a1;
  v7 = (int)a1;
  v8 = a2;
  if ( (*a1 & 4) == 0 )
  {
    v6 = *(_QWORD *)sub_180060EC8(a1, (signed __int32 *)&v10);
    v10 = v6;
  }
  v11 = 9;
  v12 = 3;
  return sub_180121908(
           v7 + 8,
           3261926,
           ((unsigned int)v6 >> 10) & 1,
           ((unsigned int)v6 >> 11) & 1,
           (__int64)&v11,
           v8,
           a3,
           a4);
}
