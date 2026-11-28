/*
 * XREFs of sub_1802237CC @ 0x1802237CC
 * Callers:
 *     sub_1802202E4 @ 0x1802202E4 (sub_1802202E4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802237CC(__int64 a1)
{
  unsigned int v2; // ebx
  IUnknown *v3; // rcx
  _BYTE v5[8]; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  ppvOut = 0LL;
  v3 = *(IUnknown **)(a1 + 144);
  if ( !v3 )
    v3 = *(IUnknown **)(a1 + 552);
  if ( IUnknown_QueryService(v3, &CLSID_IShellSearchTargetServices, &stru_180623530, &ppvOut) >= 0 )
  {
    v2 = 1;
    if ( (*(int (__fastcall **)(void *, __int64, _BYTE *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, 1LL, v5) < 0
      || (v5[0] & 1) == 0 )
    {
      v2 = 0;
    }
  }
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return v2;
}
