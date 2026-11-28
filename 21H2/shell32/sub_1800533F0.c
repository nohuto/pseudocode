/*
 * XREFs of sub_1800533F0 @ 0x1800533F0
 * Callers:
 *     sub_180155600 @ 0x180155600 (sub_180155600.c)
 *     sub_180155610 @ 0x180155610 (sub_180155610.c)
 *     sub_180155620 @ 0x180155620 (sub_180155620.c)
 *     sub_18024A950 @ 0x18024A950 (sub_18024A950.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800533F0(_DWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)(a1[4] - 1);
  a1[4] = result;
  if ( (int)result <= 0 )
  {
    (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
    return 0LL;
  }
  return result;
}
