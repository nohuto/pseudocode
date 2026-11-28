/*
 * XREFs of sub_180320E60 @ 0x180320E60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180320E60(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  HRESULT v5; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 1;
  ppvOut = 0LL;
  v5 = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &CLSID_IFolderView, &stru_18061FC08, &ppvOut);
  if ( v5 >= 0 && (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 64LL))(ppvOut) )
    *a4 = 0;
  sub_1800056F0((__int64 *)&ppvOut);
  return (unsigned int)v5;
}
