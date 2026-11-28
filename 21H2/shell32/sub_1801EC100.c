/*
 * XREFs of sub_1801EC100 @ 0x1801EC100
 * Callers:
 *     SHELL32_CDBurn_IsLiveFS_0 @ 0x1801EC0A4 (SHELL32_CDBurn_IsLiveFS_0.c)
 *     sub_1801EDD80 @ 0x1801EDD80 (sub_1801EDD80.c)
 *     sub_1801F3A68 @ 0x1801F3A68 (sub_1801F3A68.c)
 *     sub_1801F4BE8 @ 0x1801F4BE8 (sub_1801F4BE8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801F4C5C @ 0x1801F4C5C (sub_1801F4C5C.c)
 */

__int64 __fastcall sub_1801EC100(__int64 a1, unsigned int *a2)
{
  __int64 result; // rax
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  result = sub_1801F4C5C(a1, L"Live FS", &v4, 4LL);
  if ( (int)result >= 0 )
  {
    result = v4;
    *a2 = v4;
  }
  return result;
}
