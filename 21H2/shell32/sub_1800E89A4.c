/*
 * XREFs of sub_1800E89A4 @ 0x1800E89A4
 * Callers:
 *     sub_1800E8FE8 @ 0x1800E8FE8 (sub_1800E8FE8.c)
 *     sub_18021B360 @ 0x18021B360 (sub_18021B360.c)
 *     sub_18021FCF8 @ 0x18021FCF8 (sub_18021FCF8.c)
 *     sub_180223590 @ 0x180223590 (sub_180223590.c)
 *     sub_1803AE590 @ 0x1803AE590 (sub_1803AE590.c)
 * Callees:
 *     sub_1800AD20C @ 0x1800AD20C (sub_1800AD20C.c)
 *     sub_1800E8A28 @ 0x1800E8A28 (sub_1800E8A28.c)
 *     sub_180111A80 @ 0x180111A80 (sub_180111A80.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 *__fastcall sub_1800E89A4(__int64 *a1)
{
  __int64 v2; // rax
  void *v3; // rcx
  LPVOID lpMem; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF

  sub_180111A80(&pv);
  v2 = sub_1800E8A28(&lpMem, pv);
  sub_1800AD20C(a1, v2);
  v3 = lpMem;
  lpMem = 0LL;
  if ( v3 )
    sub_18011498C(v3);
  if ( pv )
    CoTaskMemFree(pv);
  return a1;
}
