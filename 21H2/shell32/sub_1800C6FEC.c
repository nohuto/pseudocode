/*
 * XREFs of sub_1800C6FEC @ 0x1800C6FEC
 * Callers:
 *     sub_1800C64C0 @ 0x1800C64C0 (sub_1800C64C0.c)
 *     sub_1804BB7F0 @ 0x1804BB7F0 (sub_1804BB7F0.c)
 *     sub_1804BBFD8 @ 0x1804BBFD8 (sub_1804BBFD8.c)
 * Callees:
 *     sub_180060188 @ 0x180060188 (sub_180060188.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804BCD10 @ 0x1804BCD10 (sub_1804BCD10.c)
 */

int __fastcall sub_1800C6FEC(__int64 a1, __int64 a2, _WIN32_FIND_DATAW *a3)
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
    result = sub_1804BCD10(v7, v3->cFileName, a2);
  }
  while ( result < 0 );
  return result;
}
