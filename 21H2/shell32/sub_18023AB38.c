/*
 * XREFs of sub_18023AB38 @ 0x18023AB38
 * Callers:
 *     sub_180239F94 @ 0x180239F94 (sub_180239F94.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_1800879A4 @ 0x1800879A4 (sub_1800879A4.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18023AB38(LPCITEMIDLIST pidl, __int64 a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-30h] BYREF
  __int64 v6; // [rsp+38h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-20h] BYREF
  __int64 v8; // [rsp+48h] [rbp-18h] BYREF
  void *ppv; // [rsp+50h] [rbp-10h] BYREF

  v3 = SHBindToObject(0LL, pidl, 0LL, &stru_180622598, &ppv);
  if ( v3 >= 0 )
  {
    v3 = sub_1800879A4(
           (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv,
           (__int64)&qword_1806508D0,
           (__int64)&stru_1806281D0,
           &v5);
    if ( v3 >= 0 )
    {
      (*(void (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v5 + 176LL))(v5, &stru_18061F048, &v7);
      (*(void (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v5 + 168LL))(v5, 0LL, &unk_1806508E0, &v8);
      v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a2 + 24LL))(a2, v8, v7);
      if ( v3 >= 0
        && (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v5 + 160LL))(v5, &stru_180619E58, &v6) >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 32LL))(a2, v6);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      sub_180035558(&v7);
      sub_180034C40(&v8);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v3;
}
