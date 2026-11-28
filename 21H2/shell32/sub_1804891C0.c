/*
 * XREFs of sub_1804891C0 @ 0x1804891C0
 * Callers:
 *     sub_180488CE8 @ 0x180488CE8 (sub_180488CE8.c)
 *     sub_18048EC58 @ 0x18048EC58 (sub_18048EC58.c)
 *     sub_18048EF10 @ 0x18048EF10 (sub_18048EF10.c)
 *     sub_18048F540 @ 0x18048F540 (sub_18048F540.c)
 *     ??$construct_environment_block@_W@@YAHQEBQEB_WQEAPEA_W@Z @ 0x1804918F4 (--$construct_environment_block@_W@@YAHQEBQEB_WQEAPEA_W@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804891C0(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL))(v3, qword_180705A08) )
      return a1;
  }
  return v1;
}
