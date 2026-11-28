/*
 * XREFs of sub_1803C32B8 @ 0x1803C32B8
 * Callers:
 *     sub_180262DE8 @ 0x180262DE8 (sub_180262DE8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803C3AAC @ 0x1803C3AAC (sub_1803C3AAC.c)
 */

__int64 __fastcall sub_1803C32B8(int a1, int a2, int a3, int a4, __int64 a5)
{
  int v5; // ebx
  PROPVARIANT pvar; // [rsp+30h] [rbp-28h] BYREF

  v5 = sub_1803C3AAC(a1, a2, a3, a4, a5, (__int64)&pvar);
  if ( v5 >= 0 )
    PropVariantClear(&pvar);
  return (unsigned int)v5;
}
