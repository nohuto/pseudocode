/*
 * XREFs of sub_1802EDA10 @ 0x1802EDA10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802ED930 @ 0x1802ED930 (sub_1802ED930.c)
 */

__int64 __fastcall sub_1802EDA10(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  unsigned int v6; // edi

  v6 = -2147467259;
  if ( *(_DWORD *)(a1 + 64) && *(_QWORD *)(a1 + 88) )
  {
    *a5 &= 3u;
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 48LL))(*(_QWORD *)(a1 + 88));
  }
  sub_1802ED930((__int64 *)a1);
  return v6;
}
