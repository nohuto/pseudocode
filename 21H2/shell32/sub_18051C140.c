/*
 * XREFs of sub_18051C140 @ 0x18051C140
 * Callers:
 *     sub_1804475B0 @ 0x1804475B0 (sub_1804475B0.c)
 *     sub_18051C6F4 @ 0x18051C6F4 (sub_18051C6F4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805132B0 @ 0x1805132B0 (sub_1805132B0.c)
 *     sub_180514360 @ 0x180514360 (sub_180514360.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_51 @ 0x180519B98 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_51.c)
 *     sub_18051A678 @ 0x18051A678 (sub_18051A678.c)
 *     sub_18051AD1C @ 0x18051AD1C (sub_18051AD1C.c)
 *     sub_18051BC80 @ 0x18051BC80 (sub_18051BC80.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18051C140(__int64 *a1)
{
  __int64 result; // rax
  int v3; // eax
  __int64 v4; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v5[40]; // [rsp+30h] [rbp-158h] BYREF

  result = sub_18051BC80((__int64)a1, 0LL, (void **)&v4);
  if ( (int)result >= 0 )
  {
    sub_1805132B0((__int64)v5, (__int64)"RemoveLibraryLocation");
    v5[0] = off_1805F2308;
    sub_18051AD1C((__int64)v5, 2);
    v3 = sub_18051A678(a1, v4);
    sub_180514360((__int64)v5, v3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    return std::stringbuf::~stringbuf(v5);
  }
  return result;
}
