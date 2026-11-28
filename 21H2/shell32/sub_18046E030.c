/*
 * XREFs of sub_18046E030 @ 0x18046E030
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     SHCreateAssociationRegistration_0 @ 0x18004BF2C (SHCreateAssociationRegistration_0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18046E030(LPVOID pv)
{
  unsigned int v2; // ebx
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  if ( CoInitializeEx(0LL, 6u) >= 0 )
  {
    ppv = 0LL;
    sub_18001757C((__int64 *)&ppv);
    if ( SHCreateAssociationRegistration_0(&stru_1806341D0, &ppv) >= 0 )
    {
      if ( !off_1806FF7E0[0] || *off_1806FF7E0[0] != 46 )
        v2 = 1;
      (*(void (__fastcall **)(void *, LPVOID, wchar_t *, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, pv, off_1806FF7E0[0], v2);
    }
    sub_18001757C((__int64 *)&ppv);
    CoUninitialize();
  }
  CoTaskMemFree(pv);
  return 0LL;
}
