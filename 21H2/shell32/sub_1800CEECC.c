/*
 * XREFs of sub_1800CEECC @ 0x1800CEECC
 * Callers:
 *     sub_1800CEAFC @ 0x1800CEAFC (sub_1800CEAFC.c)
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800CEECC(__int64 a1)
{
  int v1; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( *(_QWORD *)(a1 + 1232) )
  {
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 552), &stru_180621B60, &stru_180621B70, &ppvOut) >= 0 )
    {
      LOBYTE(v1) = (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut) == 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 1232) + 104LL))(
      *(_QWORD *)(a1 + 1232),
      (unsigned int)(v1 + 1));
  }
}
