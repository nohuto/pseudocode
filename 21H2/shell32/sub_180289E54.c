/*
 * XREFs of sub_180289E54 @ 0x180289E54
 * Callers:
 *     sub_180288DD0 @ 0x180288DD0 (sub_180288DD0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180289E54(IUnknown *a1, _WORD *a2)
{
  HRESULT v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0;
  v3 = IUnknown_QueryService(a1, &stru_18061E318, &stru_18061ED18, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, void *, void *, __int64 *))(*(_QWORD *)ppvOut + 24LL))(
           ppvOut,
           &unk_180623510,
           &unk_180623520,
           &v5);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, _WORD *, __int64))(*(_QWORD *)v5 + 96LL))(v5, a2, 2084LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
