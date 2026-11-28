/*
 * XREFs of sub_18054D328 @ 0x18054D328
 * Callers:
 *     sub_18054D110 @ 0x18054D110 (sub_18054D110.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18054D328(__int64 a1, __int64 a2, __int64 a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64, const IID *, _QWORD, __int64))(**(_QWORD **)(*(_QWORD *)(a1 + 88) + 104LL) + 80LL))(
           *(_QWORD *)(*(_QWORD *)(a1 + 88) + 104LL),
           *(_QWORD *)(*(_QWORD *)(a1 + 88) + 144LL),
           1LL,
           a1 + 96,
           &stru_18061F440,
           0LL,
           a3);
}
