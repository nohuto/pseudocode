/*
 * XREFs of sub_180374DC0 @ 0x180374DC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180374DC0(_QWORD *a1)
{
  int v2; // eax
  unsigned int v3; // edx

  v2 = (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 400LL))(a1);
  v3 = 0;
  if ( v2 )
    return (*(_BYTE *)(a1[72] + 56LL) & 0x20) == 0;
  return v3;
}
