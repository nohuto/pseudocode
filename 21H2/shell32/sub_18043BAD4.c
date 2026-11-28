/*
 * XREFs of sub_18043BAD4 @ 0x18043BAD4
 * Callers:
 *     sub_180025B10 @ 0x180025B10 (sub_180025B10.c)
 *     sub_18042D044 @ 0x18042D044 (sub_18042D044.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18043BAD4(__int64 a1, IUnknown *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rcx

  v4 = 0;
  IUnknown_Set((IUnknown **)(a1 + 360), a2);
  v5 = *(_QWORD *)(a1 + 376);
  if ( v5 )
    return (*(unsigned int (__fastcall **)(__int64, IUnknown *))(*(_QWORD *)v5 + 88LL))(v5, a2);
  return v4;
}
