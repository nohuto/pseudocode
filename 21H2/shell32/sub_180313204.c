/*
 * XREFs of sub_180313204 @ 0x180313204
 * Callers:
 *     sub_180314220 @ 0x180314220 (sub_180314220.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180311080 @ 0x180311080 (sub_180311080.c)
 */

__int64 __fastcall sub_180313204(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx

  if ( *(_DWORD *)(a2 + 16) == -24 )
  {
    sub_180311080(
      a1 + 328,
      *(HDC *)(a2 + 24),
      *(const WCHAR **)(a2 + 32),
      *(_DWORD *)(a2 + 40),
      *(tagRECT **)(a2 + 48),
      *(_DWORD *)(a2 + 56),
      *(_DWORD *)(a2 + 60));
  }
  else
  {
    if ( *(_DWORD *)(a2 + 16) != -4 && *(_DWORD *)(a2 + 16) != -2 )
      return 0LL;
    v3 = *(_QWORD *)(a1 + 80);
    if ( v3 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 72LL))(v3, a2 + 40);
  }
  return 1LL;
}
