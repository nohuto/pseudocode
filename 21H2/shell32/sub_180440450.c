/*
 * XREFs of sub_180440450 @ 0x180440450
 * Callers:
 *     sub_18001C620 @ 0x18001C620 (sub_18001C620.c)
 *     sub_180440698 @ 0x180440698 (sub_180440698.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180537798 @ 0x180537798 (sub_180537798.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180440450(__int64 a1, __int64 a2)
{
  __int64 v4; // [rsp+40h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-20h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 216), &CLSID_IFolderView, &stru_1806222B0, &ppvOut) >= 0 )
  {
    v4 = 0LL;
    if ( (*(int (__fastcall **)(void *, const IID *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(
           ppvOut,
           &stru_18061F048,
           &v4) >= 0 )
      sub_180537798(0LL, *(_QWORD *)(a1 + 216), v4, 0LL, 0, a2, 0LL);
    sub_180006170(&v4);
  }
  sub_1800056F0((__int64 *)&ppvOut);
}
