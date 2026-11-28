/*
 * XREFs of sub_18029E278 @ 0x18029E278
 * Callers:
 *     sub_18029E130 @ 0x18029E130 (sub_18029E130.c)
 * Callees:
 *     sub_1800EA1D4 @ 0x1800EA1D4 (sub_1800EA1D4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18029E278(__int64 a1, int (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  int v4; // edi
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF

  v4 = -2147024809;
  if ( a2 )
  {
    if ( (**a2)(a2, &stru_1806222B0, &v6) >= 0 )
    {
      v8 = 0LL;
      if ( !(unsigned int)sub_1800EA1D4(a1, 0LL, (__int64)&v8) )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 32LL))(v6, *(unsigned int *)(a1 + 592));
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    v4 = (**a2)(a2, &stru_18061CBB8, &v7);
    if ( v4 >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v7 + 192LL))(
        v7,
        0xFFFFFFFFLL,
        *(unsigned int *)(a1 + 596));
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v4;
}
