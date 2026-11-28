/*
 * XREFs of SHELL32_CDBurn_IsLiveFS_0 @ 0x1801EC0A4
 * Callers:
 *     SHELL32_CDBurn_IsLiveFS @ 0x1802CBBD0 (SHELL32_CDBurn_IsLiveFS.c)
 *     sub_18037D80C @ 0x18037D80C (sub_18037D80C.c)
 * Callees:
 *     sub_1800FEAD0 @ 0x1800FEAD0 (sub_1800FEAD0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801EC100 @ 0x1801EC100 (sub_1801EC100.c)
 */

__int64 __fastcall SHELL32_CDBurn_IsLiveFS_0(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  _WORD v4[264]; // [rsp+20h] [rbp-228h] BYREF

  *a2 = 0;
  result = sub_1800FEAD0(a1, v4);
  if ( (int)result >= 0 )
    return sub_1801EC100(v4, a2);
  return result;
}
