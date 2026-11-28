/*
 * XREFs of sub_180272CD0 @ 0x180272CD0
 * Callers:
 *     sub_180280800 @ 0x180280800 (sub_180280800.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180272CD0(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  unsigned int v4; // r10d
  unsigned int (__fastcall *v6)(__int64); // rax
  __int64 v7; // rcx

  v4 = 0;
  v6 = *(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a1 + 32) + 16LL);
  if ( v6 )
  {
    v7 = *(_QWORD *)(a1 + 8);
    if ( !v7 )
      v7 = *(_QWORD *)(a1 - 8);
    return v6(v7);
  }
  else
  {
    *a4 = 0;
  }
  return v4;
}
