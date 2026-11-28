/*
 * XREFs of sub_180320680 @ 0x180320680
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180320DE4 @ 0x180320DE4 (sub_180320DE4.c)
 */

__int64 __fastcall sub_180320680(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rcx

  v2 = -2147467263;
  v3 = *(_QWORD *)(a1 + 80);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, *(_QWORD *)(a1 - 8));
    v2 = sub_180320DE4(*(_QWORD *)(a1 + 80), 1LL);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 80) + 24LL))(*(_QWORD *)(a1 + 80), 0LL);
  }
  return v2;
}
