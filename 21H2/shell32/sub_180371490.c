/*
 * XREFs of sub_180371490 @ 0x180371490
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180371A60 @ 0x180371A60 (sub_180371A60.c)
 *     sub_180371C58 @ 0x180371C58 (sub_180371C58.c)
 */

__int64 __fastcall sub_180371490(__int64 a1, _WORD *a2, _DWORD *a3)
{
  unsigned int v6; // ebx

  v6 = -2147467259;
  if ( a2 && *a2 )
  {
    if ( (int)sub_180371C58(a1 - 16) >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _WORD *, _DWORD *))(**(_QWORD **)(a1 + 40) + 24LL))(
                             *(_QWORD *)(a1 + 40),
                             a2,
                             a3);
  }
  else
  {
    if ( !a3 || *a3 != -4370 )
      return (unsigned int)sub_180371A60(a1, a3, 0LL);
    return (unsigned int)-2147483638;
  }
  return v6;
}
