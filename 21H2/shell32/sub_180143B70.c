/*
 * XREFs of sub_180143B70 @ 0x180143B70
 * Callers:
 *     sub_18004D530 @ 0x18004D530 (sub_18004D530.c)
 *     sub_18034DA6C @ 0x18034DA6C (sub_18034DA6C.c)
 *     sub_18034F2C0 @ 0x18034F2C0 (sub_18034F2C0.c)
 *     sub_18034FBFC @ 0x18034FBFC (sub_18034FBFC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180143B70(__int64 (__fastcall ***a1)(_QWORD, __int64))
{
  __int64 result; // rax

  if ( a1 )
    return (**a1)(a1, 1LL);
  return result;
}
