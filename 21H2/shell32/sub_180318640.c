/*
 * XREFs of sub_180318640 @ 0x180318640
 * Callers:
 *     sub_180316940 @ 0x180316940 (sub_180316940.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180030C8C @ 0x180030C8C (sub_180030C8C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18031854C @ 0x18031854C (sub_18031854C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180318640(__int64 a1, __int64 a2)
{
  int v2; // ebx
  IUnknown *v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  v2 = sub_180030C8C(*(IUnknown **)(a1 + 120), a2, &v4);
  if ( v2 >= 0 )
    v2 = sub_18031854C(v4);
  sub_180006170((__int64 *)&v4);
  return (unsigned int)v2;
}
