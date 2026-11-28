/*
 * XREFs of sub_1800607E4 @ 0x1800607E4
 * Callers:
 *     sub_1800461E8 @ 0x1800461E8 (sub_1800461E8.c)
 *     sub_18005EC70 @ 0x18005EC70 (sub_18005EC70.c)
 *     sub_1800B04FC @ 0x1800B04FC (sub_1800B04FC.c)
 *     sub_1800B2E20 @ 0x1800B2E20 (sub_1800B2E20.c)
 *     sub_1805A8A64 @ 0x1805A8A64 (sub_1805A8A64.c)
 * Callees:
 *     sub_180046368 @ 0x180046368 (sub_180046368.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121908 @ 0x180121908 (sub_180121908.c)
 */

__int64 __fastcall sub_1800607E4(volatile signed __int32 *a1, unsigned __int8 a2, char a3)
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
    v5 = *(_QWORD *)sub_180046368(a1, (signed __int32 *)&v8);
    v8 = v5;
  }
  v9 = 0;
  v10 = 0;
  return sub_180121908(
           v4 + 8,
           10971873,
           ((unsigned int)v5 >> 10) & 1,
           ((unsigned int)v5 >> 11) & 1,
           (__int64)&v9,
           v6,
           a3,
           1LL);
}
