/*
 * XREFs of sub_18028D348 @ 0x18028D348
 * Callers:
 *     sub_18028DA6C @ 0x18028DA6C (sub_18028DA6C.c)
 * Callees:
 *     sub_1800AD20C @ 0x1800AD20C (sub_1800AD20C.c)
 *     sub_1800E772C @ 0x1800E772C (sub_1800E772C.c)
 *     sub_1800E8A28 @ 0x1800E8A28 (sub_1800E8A28.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 *__fastcall sub_18028D348(__int64 *a1, __int64 a2)
{
  LPVOID lpMem; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF

  sub_1800E772C(&pv, a2);
  sub_1800E8A28((__int64 *)&lpMem, (__int64)pv);
  if ( pv )
    CoTaskMemFree(pv);
  sub_1800AD20C(a1, (__int64)&lpMem);
  if ( lpMem )
    sub_18011498C(lpMem);
  return a1;
}
