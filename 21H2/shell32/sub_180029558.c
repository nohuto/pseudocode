/*
 * XREFs of sub_180029558 @ 0x180029558
 * Callers:
 *     sub_180029440 @ 0x180029440 (sub_180029440.c)
 * Callees:
 *     sub_18001CE24 @ 0x18001CE24 (sub_18001CE24.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121908 @ 0x180121908 (sub_180121908.c)
 */

__int64 __fastcall sub_180029558(volatile signed __int32 *a1, unsigned __int8 a2, char a3)
{
  int v4; // ebx
  __int64 v5; // r8
  int v6; // esi
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+48h] [rbp-20h] BYREF
  char v10; // [rsp+4Ch] [rbp-1Ch]

  v4 = (int)a1;
  LODWORD(v5) = *a1;
  v6 = a2;
  if ( (*a1 & 4) == 0 )
  {
    v5 = *(_QWORD *)sub_18001CE24(a1, (signed __int32 *)&v8);
    v8 = v5;
  }
  v9 = 0;
  v10 = 3;
  return sub_180121908(
           v4 + 8,
           14482024,
           ((unsigned int)v5 >> 10) & 1,
           ((unsigned int)v5 >> 11) & 1,
           (__int64)&v9,
           v6,
           a3,
           1LL);
}
