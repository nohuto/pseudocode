/*
 * XREFs of sub_180103068 @ 0x180103068
 * Callers:
 *     sub_180102E70 @ 0x180102E70 (sub_180102E70.c)
 *     sub_180102F90 @ 0x180102F90 (sub_180102F90.c)
 *     sub_1803F2C10 @ 0x1803F2C10 (sub_1803F2C10.c)
 * Callees:
 *     sub_18010320C @ 0x18010320C (sub_18010320C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803F3374 @ 0x1803F3374 (sub_1803F3374.c)
 */

__int64 __fastcall sub_180103068(__int64 a1, IUnknown *a2)
{
  unsigned int v2; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( !*(_QWORD *)(a1 + 72) )
  {
    if ( IUnknown_QueryService(a2, &stru_180622420, &stru_1806230A8, &ppvOut) < 0 )
    {
      return (unsigned int)sub_1803F3374(a1, a2);
    }
    else
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      return (unsigned int)sub_18010320C(a1, a2);
    }
  }
  return v2;
}
