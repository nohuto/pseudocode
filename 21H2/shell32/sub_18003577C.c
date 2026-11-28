/*
 * XREFs of sub_18003577C @ 0x18003577C
 * Callers:
 *     sub_180034660 @ 0x180034660 (sub_180034660.c)
 *     sub_180035728 @ 0x180035728 (sub_180035728.c)
 *     sub_180209B0C @ 0x180209B0C (sub_180209B0C.c)
 *     sub_180209C74 @ 0x180209C74 (sub_180209C74.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18003577C(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
    sub_180034C18((__int64 *)(a1 + 40));
  }
  result = sub_180035558((__int64 *)(a1 + 240));
  *(_DWORD *)(a1 + 248) = -1;
  return result;
}
