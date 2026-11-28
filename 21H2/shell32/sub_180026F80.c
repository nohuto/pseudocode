/*
 * XREFs of sub_180026F80 @ 0x180026F80
 * Callers:
 *     sub_180026F24 @ 0x180026F24 (sub_180026F24.c)
 *     sub_18041C540 @ 0x18041C540 (sub_18041C540.c)
 *     sub_18041C78C @ 0x18041C78C (sub_18041C78C.c)
 *     sub_1804D98D0 @ 0x1804D98D0 (sub_1804D98D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_180026F80()
{
  LSTATUS ValueFromHKCUHKLM; // eax
  unsigned int v1; // ecx
  DWORD v3; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v4; // [rsp+34h] [rbp-14h] BYREF

  v3 = 4;
  ValueFromHKCUHKLM = SHRegGetValueFromHKCUHKLM(
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                        L"LaunchTo",
                        16,
                        0LL,
                        &v4,
                        &v3);
  v1 = v4;
  if ( ValueFromHKCUHKLM )
    return 2;
  return v1;
}
