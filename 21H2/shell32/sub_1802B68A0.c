/*
 * XREFs of sub_1802B68A0 @ 0x1802B68A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802B68A0(__int64 a1, __int64 a2)
{
  int v4; // edi

  v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 24LL))(*(_QWORD *)(a1 + 16));
  if ( v4 >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    *(_QWORD *)(a1 + 24) = a2;
  }
  return (unsigned int)v4;
}
