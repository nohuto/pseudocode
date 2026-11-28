/*
 * XREFs of sub_1803EBEA0 @ 0x1803EBEA0
 * Callers:
 *     sub_18015B1B0 @ 0x18015B1B0 (sub_18015B1B0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803EDFC0 @ 0x1803EDFC0 (sub_1803EDFC0.c)
 */

__int64 __fastcall sub_1803EBEA0(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  result = sub_1803EDFC0(a1 - 16);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(a1 + 160) + 32LL))(*(_QWORD *)(a1 + 160), a2);
  *a2 = 0LL;
  return result;
}
