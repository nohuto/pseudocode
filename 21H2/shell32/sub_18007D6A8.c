/*
 * XREFs of sub_18007D6A8 @ 0x18007D6A8
 * Callers:
 *     sub_1800035D0 @ 0x1800035D0 (sub_1800035D0.c)
 *     sub_180017B1C @ 0x180017B1C (sub_180017B1C.c)
 *     sub_18007D544 @ 0x18007D544 (sub_18007D544.c)
 *     sub_180281D20 @ 0x180281D20 (sub_180281D20.c)
 *     sub_1802832BC @ 0x1802832BC (sub_1802832BC.c)
 *     sub_1802833E8 @ 0x1802833E8 (sub_1802833E8.c)
 *     sub_1802852FC @ 0x1802852FC (sub_1802852FC.c)
 *     sub_1804E1BE0 @ 0x1804E1BE0 (sub_1804E1BE0.c)
 *     sub_1804E2390 @ 0x1804E2390 (sub_1804E2390.c)
 *     sub_1804E24E0 @ 0x1804E24E0 (sub_1804E24E0.c)
 *     sub_1804E3930 @ 0x1804E3930 (sub_1804E3930.c)
 * Callees:
 *     sub_18007D784 @ 0x18007D784 (sub_18007D784.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18007D6A8(IUnknown *punk, IID *riid, void **ppvOut)
{
  HRESULT Service; // ebx
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  void *ppvOuta; // [rsp+28h] [rbp-30h] BYREF

  Service = IUnknown_QueryService(punk, &CLSID_IFolderView, riid, ppvOut);
  if ( Service < 0 )
  {
    Service = sub_18007D784(punk, (IID *)&stru_18061E378, &ppvOuta);
    if ( Service >= 0 )
    {
      Service = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOuta + 120LL))(ppvOuta, &v8);
      if ( Service >= 0 )
      {
        Service = (**(__int64 (__fastcall ***)(__int64, IID *, void **))v8)(v8, riid, ppvOut);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOuta + 16LL))(ppvOuta);
    }
  }
  return (unsigned int)Service;
}
