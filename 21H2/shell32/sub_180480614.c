/*
 * XREFs of sub_180480614 @ 0x180480614
 * Callers:
 *     sub_18047F9C0 @ 0x18047F9C0 (sub_18047F9C0.c)
 *     sub_180482668 @ 0x180482668 (sub_180482668.c)
 * Callees:
 *     sub_18006B210 @ 0x18006B210 (sub_18006B210.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180480614(__int64 a1, int a2)
{
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 24LL))(*(_QWORD *)(a1 + 8));
  if ( (unsigned int)(*(_DWORD *)(a1 + 24) - 1) > 1 )
  {
    *(_DWORD *)(a1 + 24) = a2;
    if ( a2 == 1 )
      sub_18006B210(*(_QWORD *)(a1 + 32), 0);
  }
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 32LL))(*(_QWORD *)(a1 + 8));
}
