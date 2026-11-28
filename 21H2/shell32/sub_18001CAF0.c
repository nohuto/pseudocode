/*
 * XREFs of sub_18001CAF0 @ 0x18001CAF0
 * Callers:
 *     sub_180156F90 @ 0x180156F90 (sub_180156F90.c)
 *     sub_180156FA0 @ 0x180156FA0 (sub_180156FA0.c)
 *     sub_180156FB0 @ 0x180156FB0 (sub_180156FB0.c)
 *     sub_180156FC0 @ 0x180156FC0 (sub_180156FC0.c)
 *     sub_180156FD0 @ 0x180156FD0 (sub_180156FD0.c)
 *     sub_180156FE0 @ 0x180156FE0 (sub_180156FE0.c)
 *     sub_180156FF0 @ 0x180156FF0 (sub_180156FF0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001CAF0(_DWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)(a1[18] - 1);
  a1[18] = result;
  if ( (int)result <= 0 )
  {
    (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
    return 0LL;
  }
  return result;
}
