/*
 * XREFs of sub_180530070 @ 0x180530070
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_180530070(__int64 a1, int a2)
{
  int v4; // eax

  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 16) + 240LL))(a1 - 16);
  *(_DWORD *)(a1 + 8) += a2;
  if ( *(_DWORD *)(a1 + 8) > v4 )
  {
    *(_DWORD *)(a1 + 8) = v4;
    return 1LL;
  }
  return *(_DWORD *)(a1 + 8) >= v4;
}
