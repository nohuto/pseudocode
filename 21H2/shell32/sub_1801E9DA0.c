/*
 * XREFs of sub_1801E9DA0 @ 0x1801E9DA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_1801E9DA0(__int64 a1, __int64 a2)
{
  int v2; // eax

  v2 = dword_180700D54;
  dword_180700D54 = *(_DWORD *)(a2 + 8);
  if ( v2 != dword_180700D54 )
    (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a1 + 16LL))(a1, 0LL, a2);
  return 1;
}
