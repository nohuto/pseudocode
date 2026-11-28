/*
 * XREFs of sub_180354A64 @ 0x180354A64
 * Callers:
 *     sub_180354AD0 @ 0x180354AD0 (sub_180354AD0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803579F8 @ 0x1803579F8 (sub_1803579F8.c)
 */

__int64 __fastcall sub_180354A64(__int64 a1, int a2)
{
  unsigned int v4; // ebx
  int v5; // edi

  v4 = 0;
  v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 392) + 32LL))(*(_QWORD *)(a1 + 392));
  if ( v5 > 0 )
  {
    while ( (int)sub_1803579F8(a1, v4) < a2 )
    {
      if ( (int)++v4 >= v5 )
        return (unsigned int)v5;
    }
    return v4;
  }
  return (unsigned int)v5;
}
