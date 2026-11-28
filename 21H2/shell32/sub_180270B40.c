/*
 * XREFs of sub_180270B40 @ 0x180270B40
 * Callers:
 *     sub_180270AB4 @ 0x180270AB4 (sub_180270AB4.c)
 * Callees:
 *     sub_1800879A4 @ 0x1800879A4 (sub_1800879A4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180270B40(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *), _QWORD *a3)
{
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp-40h] BYREF
  __int64 v6; // [rsp+38h] [rbp-38h] BYREF
  __int64 v7; // [rsp+40h] [rbp-30h] BYREF
  __int64 v8; // [rsp+48h] [rbp-28h] BYREF
  __int64 v9; // [rsp+50h] [rbp-20h] BYREF
  int v10; // [rsp+58h] [rbp-18h] BYREF

  *a3 = 0LL;
  result = sub_1800879A4(a2, (__int64)&qword_1806508D0, (__int64)&stru_1806281D0, &v9);
  if ( (int)result >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v9 + 168LL))(
           v9,
           0LL,
           &unk_1806508E0,
           &v8) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v8 + 64LL))(
             v8,
             0LL,
             &stru_18061F018,
             &v5) >= 0 )
      {
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 24LL))(v5, &v10);
        if ( v10 == 1
          && (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v5 + 32LL))(
               v5,
               0LL,
               &unk_1806281E8,
               &v7) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v7 + 120LL))(v7, &riid, &v6) >= 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v6 + 40LL))(v6, 0LL, a3);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return result;
}
