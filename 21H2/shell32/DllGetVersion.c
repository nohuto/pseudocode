/*
 * XREFs of DllGetVersion @ 0x18027B7F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     sub_180279500 @ 0x180279500 (sub_180279500.c)
 */

__int64 __fastcall DllGetVersion(unsigned int *a1)
{
  __int64 result; // rax
  _WORD v3[120]; // [rsp+20h] [rbp-108h] BYREF

  result = 2147942487LL;
  if ( a1 && (*a1 == 20 || *a1 == 32) )
  {
    memcpy(a1 + 1, &unk_180654EA4, *a1 - 4LL);
    if ( *a1 == 32 )
    {
      memset(v3, 0, 0xE8uLL);
      sub_180279500((__int64)&_ImageBase, 0LL, 2LL, v3);
      *((_QWORD *)a1 + 3) = v3[3] | ((a1[3] | ((a1[2] | ((unsigned __int64)a1[1] << 16)) << 16)) << 16);
    }
    return 0LL;
  }
  return result;
}
