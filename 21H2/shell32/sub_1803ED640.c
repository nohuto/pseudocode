/*
 * XREFs of sub_1803ED640 @ 0x1803ED640
 * Callers:
 *     sub_18015B3E0 @ 0x18015B3E0 (sub_18015B3E0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803EDFC0 @ 0x1803EDFC0 (sub_1803EDFC0.c)
 */

__int64 __fastcall sub_1803ED640(__int64 a1, unsigned __int16 a2)
{
  __int64 result; // rax

  result = sub_1803EDFC0(a1 - 16);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 160) + 104LL))(*(_QWORD *)(a1 + 160), a2);
  return result;
}
