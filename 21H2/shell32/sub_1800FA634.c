/*
 * XREFs of sub_1800FA634 @ 0x1800FA634
 * Callers:
 *     sub_1800F9740 @ 0x1800F9740 (sub_1800F9740.c)
 *     sub_1800F989C @ 0x1800F989C (sub_1800F989C.c)
 *     sub_180124C1C @ 0x180124C1C (sub_180124C1C.c)
 *     sub_18025F7E0 @ 0x18025F7E0 (sub_18025F7E0.c)
 *     sub_18045D5CC @ 0x18045D5CC (sub_18045D5CC.c)
 *     sub_18045D874 @ 0x18045D874 (sub_18045D874.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800FA634(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rbx
  ULONG_PTR Cookie; // [rsp+30h] [rbp-38h] BYREF

  Cookie = 0LL;
  ActivateActCtx(*(HANDLE *)(a1 + 568), &Cookie);
  v9 = (*(int (__fastcall **)(__int64, _QWORD, __int64, __int64))(a1 + 552))(a2, a3, a4, a5);
  if ( Cookie )
    DeactivateActCtx(0, Cookie);
  return v9;
}
