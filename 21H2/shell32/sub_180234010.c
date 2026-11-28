/*
 * XREFs of sub_180234010 @ 0x180234010
 * Callers:
 *     sub_180238D30 @ 0x180238D30 (sub_180238D30.c)
 *     sub_18045F210 @ 0x18045F210 (sub_18045F210.c)
 *     sub_18045F340 @ 0x18045F340 (sub_18045F340.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180234010(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 (__fastcall ***v4)(_QWORD, const IID *); // rcx

  *a3 = 0LL;
  result = 2147943458LL;
  if ( !*(_DWORD *)(a1 + 16) )
  {
    v4 = *(__int64 (__fastcall ****)(_QWORD, const IID *))(a1 + 8);
    if ( v4 )
      return (**v4)(v4, &stru_1806518E0);
    else
      return 2147500037LL;
  }
  return result;
}
