/*
 * XREFs of sub_180311170 @ 0x180311170
 * Callers:
 *     sub_180158070 @ 0x180158070 (sub_180158070.c)
 * Callees:
 *     sub_180020BB0 @ 0x180020BB0 (sub_180020BB0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180311170(__int64 a1)
{
  unsigned int v2; // eax
  __int64 v3; // rcx
  unsigned int v4; // edi

  v2 = sub_180020BB0(a1);
  v3 = *(_QWORD *)(a1 + 304);
  v4 = v2;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, 0LL);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 304) + 16LL))(*(_QWORD *)(a1 + 304));
    *(_QWORD *)(a1 + 304) = 0LL;
  }
  return v4;
}
