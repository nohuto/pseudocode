/*
 * XREFs of sub_1804002D4 @ 0x1804002D4
 * Callers:
 *     sub_180400350 @ 0x180400350 (sub_180400350.c)
 *     sub_180401650 @ 0x180401650 (sub_180401650.c)
 *     sub_1804042F0 @ 0x1804042F0 (sub_1804042F0.c)
 *     sub_180405880 @ 0x180405880 (sub_180405880.c)
 *     sub_18040627C @ 0x18040627C (sub_18040627C.c)
 *     sub_180407180 @ 0x180407180 (sub_180407180.c)
 *     sub_180407460 @ 0x180407460 (sub_180407460.c)
 *     sub_1804077F4 @ 0x1804077F4 (sub_1804077F4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804002D4(_QWORD *a1, unsigned __int64 a2, __int64 *a3)
{
  unsigned int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // rbx

  v5 = -2147316575;
  if ( a2 < a1[1] )
  {
    v5 = 0;
    v6 = *a3;
    v7 = *(_QWORD *)(*a1 + 8 * a2);
    if ( *a3 != v7 )
    {
      if ( v7 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
        v6 = *a3;
      }
      *a3 = v7;
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return v5;
}
