/*
 * XREFs of sub_1800CCC94 @ 0x1800CCC94
 * Callers:
 *     sub_1800CC2A0 @ 0x1800CC2A0 (sub_1800CC2A0.c)
 *     sub_1803C7420 @ 0x1803C7420 (sub_1803C7420.c)
 * Callees:
 *     sub_1800CAF0C @ 0x1800CAF0C (sub_1800CAF0C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121908 @ 0x180121908 (sub_180121908.c)
 */

__int64 __fastcall sub_1800CCC94(volatile signed __int32 *a1, unsigned __int8 a2, char a3)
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
    v5 = *(_QWORD *)sub_1800CAF0C(a1, (signed __int32 *)&v8);
    v8 = v5;
  }
  v9 = 0;
  v10 = 0;
  return sub_180121908(
           v4 + 8,
           18780676,
           ((unsigned int)v5 >> 10) & 1,
           ((unsigned int)v5 >> 11) & 1,
           (__int64)&v9,
           v6,
           a3,
           1LL);
}
