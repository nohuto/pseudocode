/*
 * XREFs of sub_1804A9EEC @ 0x1804A9EEC
 * Callers:
 *     sub_1804A9DEC @ 0x1804A9DEC (sub_1804A9DEC.c)
 * Callees:
 *     sub_18008A1F8 @ 0x18008A1F8 (sub_18008A1F8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall sub_1804A9EEC(__int64 a1, __int64 a2, __int64 a3)
{
  bool v3; // bl
  __int64 v4; // r8
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  __int64 v7; // [rsp+48h] [rbp-20h] BYREF
  __int64 v8; // [rsp+50h] [rbp-18h] BYREF

  v7 = a3;
  v3 = 0;
  v8 = 0LL;
  if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, __int64 *, const IID *, _QWORD, __int64 *))(*(_QWORD *)a2 + 80LL))(
         a2,
         0LL,
         1LL,
         &v7,
         &stru_180620D80,
         0LL,
         &v8) >= 0
    && !(*(unsigned int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v8 + 32LL))(v8, &pv) )
  {
    v3 = (unsigned int)sub_18008A1F8(0LL, pv, v4, 805371904) == 0;
    CoTaskMemFree(pv);
  }
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  return v3;
}
