/*
 * XREFs of sub_18055E268 @ 0x18055E268
 * Callers:
 *     sub_180569CCC @ 0x180569CCC (sub_180569CCC.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18055E268(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64))
{
  __int64 v2; // rdi
  __int64 result; // rax

  v2 = a1 + 320;
  result = sub_180035558((__int64 *)(a1 + 320));
  if ( a2 )
    return (**a2)(a2, &stru_1806328A0, v2);
  return result;
}
