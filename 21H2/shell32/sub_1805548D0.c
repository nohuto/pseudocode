/*
 * XREFs of sub_1805548D0 @ 0x1805548D0
 * Callers:
 *     sub_18055BB70 @ 0x18055BB70 (sub_18055BB70.c)
 *     sub_18055BD48 @ 0x18055BD48 (sub_18055BD48.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805575E8 @ 0x1805575E8 (sub_1805575E8.c)
 *     sub_180561660 @ 0x180561660 (sub_180561660.c)
 */

__int64 __fastcall sub_1805548D0(__int64 a1, __int64 a2, void *a3)
{
  __int64 result; // rax

  if ( a3 && ((unsigned int)sub_1805575E8(10, a3) || (unsigned int)sub_1805575E8(32, a3)) )
    return 2147942487LL;
  result = sub_180561660(a1 - 168, a2, a3);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 168) + 376LL))(a1 - 168);
  return result;
}
