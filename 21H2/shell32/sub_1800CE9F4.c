/*
 * XREFs of sub_1800CE9F4 @ 0x1800CE9F4
 * Callers:
 *     sub_1800CF1EC @ 0x1800CF1EC (sub_1800CF1EC.c)
 * Callees:
 *     sub_1800CDA78 @ 0x1800CDA78 (sub_1800CDA78.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800CE9F4(__int64 a1, _QWORD *a2, __int64 a3)
{
  unsigned int v5; // edi
  __int64 (__fastcall ***v8)(_QWORD, void *, _QWORD *); // rcx

  *a2 = 0LL;
  v5 = -2147467259;
  if ( (unsigned int)sub_1800CDA78(a1, (__int64)a2, a3) )
  {
    v8 = *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD *))(a1 + 1432);
    if ( !v8 )
      return v5;
    return (unsigned int)(**v8)(v8, &unk_1806210F0, a2);
  }
  else
  {
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, void *, _QWORD *))(**(_QWORD **)(a1 + 1304) + 264LL))(
                           *(_QWORD *)(a1 + 1304),
                           &unk_1806210F0,
                           a2);
  }
}
