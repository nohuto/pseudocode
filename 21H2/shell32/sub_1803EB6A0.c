/*
 * XREFs of sub_1803EB6A0 @ 0x1803EB6A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803EDF48 @ 0x1803EDF48 (sub_1803EDF48.c)
 */

__int64 __fastcall sub_1803EB6A0(__int64 a1, unsigned int a2, _QWORD *a3, _DWORD *a4)
{
  __int64 result; // rax

  if ( a2 && (a2 != 1 || a3 && *a3 && *(_WORD *)*a3) )
  {
    result = sub_1803EDF48(a1, 0LL);
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *, _DWORD *))(**(_QWORD **)(a1 + 160) + 72LL))(
               *(_QWORD *)(a1 + 160),
               a2,
               a3,
               a4);
  }
  else
  {
    *a4 = (unsigned int)SHCORE_192(9LL) != 0 ? 1073807735 : -536805057;
    return 0LL;
  }
  return result;
}
