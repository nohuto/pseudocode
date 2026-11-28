/*
 * XREFs of sub_180536E70 @ 0x180536E70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180536E70(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        int a7)
{
  __int64 v7; // rcx

  v7 = *(_QWORD *)(a1 + 8LL * a2 + 88);
  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int, int))(*(_QWORD *)v7 + 24LL))(
           v7,
           a3,
           a4,
           a5,
           a6,
           a7);
}
