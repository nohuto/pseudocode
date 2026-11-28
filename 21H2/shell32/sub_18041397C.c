/*
 * XREFs of sub_18041397C @ 0x18041397C
 * Callers:
 *     sub_1804139F4 @ 0x1804139F4 (sub_1804139F4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804127C0 @ 0x1804127C0 (sub_1804127C0.c)
 */

bool __fastcall sub_18041397C(float a1, int a2)
{
  char v3; // bl
  double sizeInInches; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  if ( GetIntegratedDisplaySize(&sizeInInches) >= 0 )
    return sub_1804127C0(sizeInInches, a1, a2);
  return v3;
}
