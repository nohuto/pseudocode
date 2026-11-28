/*
 * XREFs of sub_180202D24 @ 0x180202D24
 * Callers:
 *     sub_1800A58DC @ 0x1800A58DC (sub_1800A58DC.c)
 *     sub_18020119C @ 0x18020119C (sub_18020119C.c)
 *     sub_18021FCF8 @ 0x18021FCF8 (sub_18021FCF8.c)
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121908 @ 0x180121908 (sub_180121908.c)
 *     sub_180200F0C @ 0x180200F0C (sub_180200F0C.c)
 */

_UNKNOWN **__fastcall sub_180202D24(volatile signed __int32 *a1, unsigned __int8 a2, unsigned __int8 a3)
{
  unsigned int v3; // edi
  __int64 v5; // r8
  unsigned int v6; // esi
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+48h] [rbp-20h] BYREF
  char v10; // [rsp+4Ch] [rbp-1Ch]

  v3 = a3;
  LODWORD(v5) = *a1;
  v6 = a2;
  if ( (*a1 & 4) == 0 )
  {
    v5 = *(_QWORD *)sub_180200F0C(a1, (signed __int32 *)&v8);
    v8 = v5;
  }
  v10 = 0;
  v9 = 1;
  return sub_180121908(
           (__int64)(a1 + 2),
           0xA3B12Du,
           ((unsigned int)v5 >> 10) & 1,
           ((unsigned int)v5 >> 11) & 1,
           (__int64)&v9,
           v6,
           v3,
           1LL);
}
