/*
 * XREFs of sub_180368F34 @ 0x180368F34
 * Callers:
 *     sub_18036F5B0 @ 0x18036F5B0 (sub_18036F5B0.c)
 *     sub_1804F1054 @ 0x1804F1054 (sub_1804F1054.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180368F34(__int64 *a1, void (__fastcall ***a2)(_QWORD, __int64, __int64 *), __int64 a3)
{
  void (__fastcall ***v3)(_QWORD, _QWORD, _QWORD); // r9
  __int64 v6; // rdi

  v3 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))a2;
  if ( !a1 )
    return 0LL;
  v6 = *a1;
  *a1 = 0LL;
  if ( a2 )
    (**a2)(a2, a3, a1);
  if ( v6 )
    (*(void (__fastcall **)(__int64, void (__fastcall ***)(_QWORD, __int64, __int64 *), __int64, void (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)v6 + 16LL))(
      v6,
      a2,
      a3,
      v3);
  return *a1;
}
