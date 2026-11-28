/*
 * XREFs of sub_18001D9AC @ 0x18001D9AC
 * Callers:
 *     sub_18001FE10 @ 0x18001FE10 (sub_18001FE10.c)
 *     sub_18001FE40 @ 0x18001FE40 (sub_18001FE40.c)
 * Callees:
 *     sub_18001D9E8 @ 0x18001D9E8 (sub_18001D9E8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001D9AC(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rax

  *a2 = 0LL;
  v3 = -2147467259;
  v4 = sub_18001D9E8();
  if ( v4 )
    return (*(unsigned int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v4 + 32LL))(v4, a2);
  return v3;
}
