/*
 * XREFs of sub_1802A42D0 @ 0x1802A42D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802A42D0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( !a2
    || !*(_DWORD *)(a2 + 20) && *(_DWORD *)(a2 + 24)
    || !(*(unsigned int (__fastcall **)(__int64, _QWORD))a2)(a1, *(_QWORD *)(a2 + 8)) )
  {
    return 0LL;
  }
  result = 1LL;
  ++*(_DWORD *)(a2 + 16);
  *(_DWORD *)(a2 + 24) = 1;
  return result;
}
