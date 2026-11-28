/*
 * XREFs of sub_18020A7B8 @ 0x18020A7B8
 * Callers:
 *     sub_1802073C0 @ 0x1802073C0 (sub_1802073C0.c)
 *     sub_18020AEF0 @ 0x18020AEF0 (sub_18020AEF0.c)
 *     sub_18020B430 @ 0x18020B430 (sub_18020B430.c)
 *     sub_18020C360 @ 0x18020C360 (sub_18020C360.c)
 *     sub_18020C390 @ 0x18020C390 (sub_18020C390.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18020A7B8(_BYTE *a1)
{
  __int64 result; // rax

  if ( !a1[180] )
    result = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 32LL))(a1);
  a1[180] = 1;
  return result;
}
