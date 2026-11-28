/*
 * XREFs of sub_180105A30 @ 0x180105A30
 * Callers:
 *     sub_1800EF7D0 @ 0x1800EF7D0 (sub_1800EF7D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180105A30(__int64 a1)
{
  __int64 v3; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v4; // [rsp+38h] [rbp-C8h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v6; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v7[528]; // [rsp+50h] [rbp-B0h] BYREF

  if ( !*(_DWORD *)(a1 + 8)
    && (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)(a1 - 224) + 368LL))(
         a1 - 224,
         &stru_180623550,
         &v3) >= 0 )
  {
    SHCORE_140(*(_QWORD *)(a1 - 8), &CLSID_IShellSearchTargetServices, v3, a1 + 8);
    if ( (**(int (__fastcall ***)(__int64, const IID *, __int64 *))v3)(v3, &stru_180623530, &v6) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v6 + 24LL))(v6, v7, 260LL) >= 0
        && IUnknown_QueryService(*(IUnknown **)(a1 - 8), &stru_18061E318, &stru_18061ED18, &ppvOut) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, void *, void *, __int64 *))(*(_QWORD *)ppvOut + 24LL))(
               ppvOut,
               &unk_180623510,
               &unk_180623520,
               &v4) >= 0 )
        {
          (*(void (__fastcall **)(__int64, _BYTE *, _QWORD))(*(_QWORD *)v4 + 64LL))(v4, v7, 0LL);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return 0LL;
}
