/*
 * XREFs of sub_1804B4CE0 @ 0x1804B4CE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804B4CE0(__int64 a1, unsigned int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdi

  v4 = -2147024809;
  v5 = sub_180049680(*(int **)(a1 + 56), a2);
  if ( v5 )
  {
    sub_180047A80(*(_QWORD *)(a1 + 56), a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    return 0;
  }
  return v4;
}
