/*
 * XREFs of sub_180253750 @ 0x180253750
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180253750(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  unsigned int v4; // r10d
  __int64 v5; // rax
  __int64 (__fastcall ***v6)(_QWORD, __int64, _QWORD *); // rcx

  *a4 = 0LL;
  v4 = -2147467263;
  v5 = *a2 - 0x11D23C3FC46CA590LL;
  if ( *a2 == 0x11D23C3FC46CA590LL )
    v5 = a2[1] - 0x57CA05F80000E6BELL;
  if ( !v5 )
  {
    v6 = *(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1 + 208);
    if ( v6 )
      return (unsigned int)(**v6)(v6, a3, a4);
  }
  return v4;
}
