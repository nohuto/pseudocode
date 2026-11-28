/*
 * XREFs of sub_1800B74D4 @ 0x1800B74D4
 * Callers:
 *     sub_18005CE50 @ 0x18005CE50 (sub_18005CE50.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800B74D4(__int64 a1, int a2)
{
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      ++*(_DWORD *)(a1 + 8);
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72), 1LL);
    }
  }
  else
  {
    ++*(_DWORD *)(a1 + 4);
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 72) + 16LL))(*(_QWORD *)(a1 + 72), 1LL);
  }
}
