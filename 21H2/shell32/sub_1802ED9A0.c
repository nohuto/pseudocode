/*
 * XREFs of sub_1802ED9A0 @ 0x1802ED9A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802ED9A0(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 88) )
  {
    *a4 &= 3u;
    result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 32LL))(*(_QWORD *)(a1 + 88));
    if ( (int)result < 0 )
      return result;
    *(_DWORD *)(a1 + 64) = *a4;
  }
  *(_DWORD *)(a1 + 48) = a2;
  if ( a4 )
    *a4 = *(_DWORD *)(a1 + 64);
  return 0LL;
}
