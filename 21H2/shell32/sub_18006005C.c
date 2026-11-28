/*
 * XREFs of sub_18006005C @ 0x18006005C
 * Callers:
 *     sub_18005FFE8 @ 0x18005FFE8 (sub_18005FFE8.c)
 * Callees:
 *     sub_1800600B0 @ 0x1800600B0 (sub_1800600B0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006005C(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_1800600B0();
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, void *, _QWORD, int))(**(_QWORD **)(a1 + 432) + 24LL))(
             *(_QWORD *)(a1 + 432),
             a2,
             &unk_18061B8A8,
             0LL,
             0x10000000);
  return result;
}
