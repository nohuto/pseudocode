/*
 * XREFs of sub_1803EDEF0 @ 0x1803EDEF0
 * Callers:
 *     sub_1803EB4E0 @ 0x1803EB4E0 (sub_1803EB4E0.c)
 *     sub_1803EB980 @ 0x1803EB980 (sub_1803EB980.c)
 *     sub_1803EB9E0 @ 0x1803EB9E0 (sub_1803EB9E0.c)
 *     sub_1803EBA40 @ 0x1803EBA40 (sub_1803EBA40.c)
 *     sub_1803EBB50 @ 0x1803EBB50 (sub_1803EBB50.c)
 *     sub_1803EBBC0 @ 0x1803EBBC0 (sub_1803EBBC0.c)
 *     sub_1803ECC90 @ 0x1803ECC90 (sub_1803ECC90.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803EDF48 @ 0x1803EDF48 (sub_1803EDF48.c)
 */

__int64 __fastcall sub_1803EDEF0(__int64 a1)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = a1 + 168;
  if ( *(_QWORD *)(a1 + 168) )
    return 0LL;
  result = sub_1803EDF48(a1, 0LL);
  if ( (int)result >= 0 )
    return (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64))(a1 + 160))(
             *(_QWORD *)(a1 + 160),
             &stru_18061F098,
             v1);
  return result;
}
