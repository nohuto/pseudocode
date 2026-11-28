/*
 * XREFs of sub_180321A50 @ 0x180321A50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180321A50(__int64 a1)
{
  HRESULT v2; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  ppvOut = 0LL;
  v2 = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &CLSID_IFolderView, &stru_18061FC08, &ppvOut);
  if ( v2 >= 0 )
    (*(void (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppvOut + 24LL))(
      ppvOut,
      *(unsigned int *)(a1 + 88),
      a1 + 64);
  sub_1800056F0((__int64 *)&ppvOut);
  return (unsigned int)v2;
}
