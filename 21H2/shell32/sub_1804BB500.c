/*
 * XREFs of sub_1804BB500 @ 0x1804BB500
 * Callers:
 *     sub_1804BAD90 @ 0x1804BAD90 (sub_1804BAD90.c)
 * Callees:
 *     sub_180060188 @ 0x180060188 (sub_180060188.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804BCBE4 @ 0x1804BCBE4 (sub_1804BCBE4.c)
 */

int __fastcall sub_1804BB500(__int64 a1, __int64 a2, _WIN32_FIND_DATAW *a3)
{
  _WIN32_FIND_DATAW *v3; // rbx
  int result; // eax
  __int64 v7; // rcx
  char v8; // [rsp+20h] [rbp-278h] BYREF

  v3 = (_WIN32_FIND_DATAW *)&v8;
  if ( a3 )
    v3 = a3;
  do
  {
    result = sub_180060188(a1, 1, v3);
    if ( result < 0 )
      break;
    result = sub_1804BCBE4(v7, v3, a2);
  }
  while ( result < 0 );
  return result;
}
