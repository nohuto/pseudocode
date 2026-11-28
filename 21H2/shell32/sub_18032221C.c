/*
 * XREFs of sub_18032221C @ 0x18032221C
 * Callers:
 *     sub_180321430 @ 0x180321430 (sub_180321430.c)
 *     sub_1803214C0 @ 0x1803214C0 (sub_1803214C0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18032221C(IUnknown *a1, _DWORD *a2, __int64 a3)
{
  HRESULT v5; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0;
  *(_OWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  ppvOut = 0LL;
  v5 = IUnknown_QueryService(a1, &CLSID_IFolderView, &stru_18061FC08, &ppvOut);
  if ( v5 >= 0 )
  {
    *a2 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 56LL))(ppvOut);
    v5 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 88LL))(ppvOut, a3);
  }
  sub_1800056F0((__int64 *)&ppvOut);
  return (unsigned int)v5;
}
