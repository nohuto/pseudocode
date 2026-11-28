/*
 * XREFs of sub_180440CC8 @ 0x180440CC8
 * Callers:
 *     sub_18001C620 @ 0x18001C620 (sub_18001C620.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18002185C @ 0x18002185C (sub_18002185C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180214788 @ 0x180214788 (sub_180214788.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180440CC8(__int64 a1, unsigned int a2, unsigned int a3)
{
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 216), &CLSID_IFolderView, &stru_18061CBB8, &ppvOut) >= 0 )
  {
    sub_180214788((IUnknown *)ppvOut, 0xEu);
    if ( (*(int (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 280LL))(ppvOut, a2, a3) >= 0 )
      sub_18002185C(a1);
    sub_180214788((IUnknown *)ppvOut, 0);
  }
  sub_1800056F0((__int64 *)&ppvOut);
}
