/*
 * XREFs of sub_180069840 @ 0x180069840
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180069840(__int64 a1)
{
  __int64 v2; // rcx
  HWND v4; // rcx

  if ( GetCurrentThreadId() == *(_DWORD *)(a1 + 24) )
  {
    v2 = *(_QWORD *)(a1 + 32);
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
  }
  else
  {
    v4 = *(HWND *)(a1 + 16);
    if ( v4 )
      SendMessageW(v4, 0x4B4u, 0LL, 0LL);
  }
  return 0LL;
}
