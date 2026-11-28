/*
 * XREFs of sub_180273200 @ 0x180273200
 * Callers:
 *     sub_180275EA4 @ 0x180275EA4 (sub_180275EA4.c)
 *     sub_1804582B0 @ 0x1804582B0 (sub_1804582B0.c)
 *     sub_1804E345C @ 0x1804E345C (sub_1804E345C.c)
 * Callees:
 *     sub_180006ED0 @ 0x180006ED0 (sub_180006ED0.c)
 *     sub_180006F34 @ 0x180006F34 (sub_180006F34.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180273200(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rcx
  unsigned int *v4; // [rsp+20h] [rbp-38h] BYREF
  STGMEDIUM v5; // [rsp+28h] [rbp-30h] BYREF

  v1 = 0;
  if ( (int)sub_180006F34(a1, (__int64)&v5, (__int64)&v4) >= 0 )
  {
    v1 = *v4;
    sub_180006ED0(v2, &v5);
  }
  return v1;
}
