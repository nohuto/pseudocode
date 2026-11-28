/*
 * XREFs of sub_180322524 @ 0x180322524
 * Callers:
 *     sub_180320DE4 @ 0x180320DE4 (sub_180320DE4.c)
 *     sub_180321AF0 @ 0x180321AF0 (sub_180321AF0.c)
 *     sub_180321E70 @ 0x180321E70 (sub_180321E70.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180322524(IUnknown *a1, unsigned int a2, unsigned int a3)
{
  HRESULT v5; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  ppvOut = 0LL;
  v5 = IUnknown_QueryService(a1, &CLSID_IFolderView, &stru_18061CBB8, &ppvOut);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 280LL))(ppvOut, a2, a3);
  sub_1800056F0((__int64 *)&ppvOut);
  return (unsigned int)v5;
}
