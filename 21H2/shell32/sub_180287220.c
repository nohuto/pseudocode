/*
 * XREFs of sub_180287220 @ 0x180287220
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180287220(IUnknown *a1)
{
  HRESULT v1; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  ppvOut = 0LL;
  v1 = IUnknown_QueryService(a1, &CLSID_IFolderView, &stru_18061BF20, &ppvOut);
  if ( v1 >= 0 )
    v1 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 224LL))(ppvOut, 2LL);
  sub_1800056F0((__int64 *)&ppvOut);
  return (unsigned int)v1;
}
