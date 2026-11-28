/*
 * XREFs of sub_1803EBE50 @ 0x1803EBE50
 * Callers:
 *     sub_18015B1A0 @ 0x18015B1A0 (sub_18015B1A0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803EDFC0 @ 0x1803EDFC0 (sub_1803EDFC0.c)
 */

__int64 __fastcall sub_1803EBE50(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_1803EDFC0(a1 - 16);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 160) + 96LL))(*(_QWORD *)(a1 + 160), a2);
  return result;
}
