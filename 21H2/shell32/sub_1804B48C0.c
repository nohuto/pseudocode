/*
 * XREFs of sub_1804B48C0 @ 0x1804B48C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804B48C0(__int64 a1)
{
  _DWORD *v1; // rax
  int i; // ebx
  __int64 v4; // rax

  v1 = *(_DWORD **)(a1 + 88);
  if ( v1 )
    LODWORD(v1) = *v1;
  for ( i = (_DWORD)v1 - 1; i >= 0; --i )
  {
    v4 = sub_180047A80(*(_QWORD *)(a1 + 88), i);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return 0LL;
}
