/*
 * XREFs of sub_1803ED690 @ 0x1803ED690
 * Callers:
 *     sub_18015B3F0 @ 0x18015B3F0 (sub_18015B3F0.c)
 * Callees:
 *     sub_180059218 @ 0x180059218 (sub_180059218.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803EDFC0 @ 0x1803EDFC0 (sub_1803EDFC0.c)
 */

__int64 __fastcall sub_1803ED690(__int64 a1, __int64 a2)
{
  int v4; // ebx

  v4 = sub_1803EDFC0(a1 - 16);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 160) + 40LL))(*(_QWORD *)(a1 + 160), a2);
    sub_180059218((volatile __int64 *)(a1 + 128), 0LL);
  }
  return (unsigned int)v4;
}
