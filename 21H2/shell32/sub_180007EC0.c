/*
 * XREFs of sub_180007EC0 @ 0x180007EC0
 * Callers:
 *     sub_1800079E0 @ 0x1800079E0 (sub_1800079E0.c)
 *     sub_180007C00 @ 0x180007C00 (sub_180007C00.c)
 *     sub_1802F22D0 @ 0x1802F22D0 (sub_1802F22D0.c)
 *     sub_1802F2D60 @ 0x1802F2D60 (sub_1802F2D60.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180007EC0(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // r10
  int v3; // edx

  if ( *(_WORD *)(a1 + 40) && (v1 = a1 + 8, (v2 = *(_QWORD *)(a1 + 8)) != 0) && *(_DWORD *)(a1 + 560) )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v2 + 40LL))(v2, 0LL, 1LL, a1 + 32);
    if ( v3 >= 0 )
    {
      sub_180034C40(v1);
      return 0;
    }
  }
  else
  {
    return 1;
  }
  return (unsigned int)v3;
}
