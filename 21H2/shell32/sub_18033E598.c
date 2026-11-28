/*
 * XREFs of sub_18033E598 @ 0x18033E598
 * Callers:
 *     sub_18033E150 @ 0x18033E150 (sub_18033E150.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18033E598(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)(a1 + 24) + 128LL))(
             a1 + 24,
             a2,
             0LL,
             18LL);
  if ( (_DWORD)result == -2147023728 )
    return 1LL;
  return result;
}
