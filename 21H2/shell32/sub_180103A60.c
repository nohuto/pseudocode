/*
 * XREFs of sub_180103A60 @ 0x180103A60
 * Callers:
 *     sub_1800FAA00 @ 0x1800FAA00 (sub_1800FAA00.c)
 *     SHELL32_874 @ 0x180103930 (SHELL32_874.c)
 *     sub_18010EDA0 @ 0x18010EDA0 (sub_18010EDA0.c)
 *     sub_180208510 @ 0x180208510 (sub_180208510.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180103A60(_DWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)(a1[2] - 1);
  a1[2] = result;
  if ( (int)result <= 0 )
  {
    (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 56LL))(a1, 1LL);
    return 0LL;
  }
  return result;
}
