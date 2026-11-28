/*
 * XREFs of sub_1804B5380 @ 0x1804B5380
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804B5380(__int64 a1, __int64 a2)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]

  v2 = *(__int64 **)(a1 + 40);
  v6 = 0LL;
  v5 = 0LL;
  LOWORD(v5) = 31;
  v3 = *v2;
  *((_QWORD *)&v5 + 1) = a2;
  return (*(__int64 (__fastcall **)(__int64 *, const WCHAR *, __int128 *))(v3 + 32))(v2, L"id", &v5);
}
