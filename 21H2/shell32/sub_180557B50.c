/*
 * XREFs of sub_180557B50 @ 0x180557B50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180557B50(__int64 a1, int a2)
{
  __int64 v2; // rcx
  unsigned int v3; // r8d

  v2 = *(_QWORD *)(a1 + 80);
  v3 = 0;
  if ( v2 )
  {
    LOBYTE(v3) = a2 != 0;
    return (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 40LL))(v2, v3);
  }
  return v3;
}
