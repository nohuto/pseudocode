/*
 * XREFs of sub_18023AA38 @ 0x18023AA38
 * Callers:
 *     sub_180239F94 @ 0x180239F94 (sub_180239F94.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18023AA38(IUnknown *a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-1078h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-1070h] BYREF
  _BYTE v7[4176]; // [rsp+40h] [rbp-1068h] BYREF

  v3 = 0;
  if ( IUnknown_QueryService(a1, &stru_18061E318, &stru_18061ED18, &ppvOut) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, void *, void *, __int64 *))(*(_QWORD *)ppvOut + 24LL))(
           ppvOut,
           &unk_180623510,
           &unk_180623520,
           &v5) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v5 + 96LL))(v5, v7, 2084LL) >= 0 )
        v3 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 40LL))(a2, v7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v3;
}
