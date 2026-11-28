/*
 * XREFs of sub_1803B339C @ 0x1803B339C
 * Callers:
 *     sub_180366380 @ 0x180366380 (sub_180366380.c)
 *     sub_1804A6324 @ 0x1804A6324 (sub_1804A6324.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803B3410 @ 0x1803B3410 (sub_1803B3410.c)
 */

// Hidden C++ exception states: #wind=2
__int64 sub_1803B339C()
{
  unsigned int v0; // ebx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  int v3; // [rsp+28h] [rbp-20h]
  int v4; // [rsp+2Ch] [rbp-1Ch]

  pv = 0LL;
  v3 = 0;
  v4 = -2147467259;
  v0 = sub_1803B3410(&pv);
  CoTaskMemFree(pv);
  return v0;
}
