/*
 * XREFs of sub_1802199AC @ 0x1802199AC
 * Callers:
 *     sub_180210C60 @ 0x180210C60 (sub_180210C60.c)
 *     sub_18021904C @ 0x18021904C (sub_18021904C.c)
 *     sub_18021DFE4 @ 0x18021DFE4 (sub_18021DFE4.c)
 *     sub_180222148 @ 0x180222148 (sub_180222148.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_18008AB84 @ 0x18008AB84 (sub_18008AB84.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802199AC(__int64 a1, unsigned int a2)
{
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+38h] [rbp-20h] BYREF

  if ( (*(_DWORD *)(a1 + 800) & 0x2000) != 0 )
  {
    sub_180035558((__int64 *)(a1 + 1048));
    sub_180035558((__int64 *)(a1 + 1056));
  }
  v6 = 0;
  if ( (int)sub_18008AB84(a1, 1, &v5) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD, unsigned int *))(*(_QWORD *)v5 + 48LL))(v5, 3LL, a2, &v6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v6;
}
