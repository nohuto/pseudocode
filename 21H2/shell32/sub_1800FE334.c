/*
 * XREFs of sub_1800FE334 @ 0x1800FE334
 * Callers:
 *     sub_1800FE1DC @ 0x1800FE1DC (sub_1800FE1DC.c)
 *     Function @ 0x1800FE2B0 (Function.c)
 *     sub_1800FE368 @ 0x1800FE368 (sub_1800FE368.c)
 *     sub_1803765B8 @ 0x1803765B8 (sub_1803765B8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800FE334(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 8), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    if ( a1 )
      return (**(__int64 (__fastcall ***)(__int64, __int64))a1)(a1, 1LL);
  }
  return result;
}
