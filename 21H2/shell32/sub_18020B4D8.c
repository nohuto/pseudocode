/*
 * XREFs of sub_18020B4D8 @ 0x18020B4D8
 * Callers:
 *     sub_180219360 @ 0x180219360 (sub_180219360.c)
 *     sub_180219668 @ 0x180219668 (sub_180219668.c)
 *     sub_18021A670 @ 0x18021A670 (sub_18021A670.c)
 *     sub_180224588 @ 0x180224588 (sub_180224588.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18020B4D8(const PROPERTYKEY *a1)
{
  unsigned int v1; // ebx
  _BYTE v3[8]; // [rsp+20h] [rbp-28h] BYREF
  void *ppv; // [rsp+28h] [rbp-20h] BYREF

  v1 = 1;
  ppv = 0LL;
  if ( PSGetPropertyDescription(a1, &stru_180620708, &ppv) >= 0
    && (*(int (__fastcall **)(void *, _BYTE *))(*(_QWORD *)ppv + 72LL))(ppv, v3) >= 0
    && (v3[0] & 0x10) != 0 )
  {
    v1 = -1;
  }
  sub_180006170((__int64 *)&ppv);
  return v1;
}
