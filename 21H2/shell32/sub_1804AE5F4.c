/*
 * XREFs of sub_1804AE5F4 @ 0x1804AE5F4
 * Callers:
 *     sub_1804ABA50 @ 0x1804ABA50 (sub_1804ABA50.c)
 *     sub_1804ADEA4 @ 0x1804ADEA4 (sub_1804ADEA4.c)
 * Callees:
 *     sub_1800D4BE0 @ 0x1800D4BE0 (sub_1800D4BE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804AE5F4(__int64 a1, IID *a2, _QWORD *a3)
{
  int v5; // esi
  __int64 v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF

  if ( a3 )
    *a3 = 0LL;
  if ( a2 )
    *a2 = stru_180625EE0;
  v9 = xmmword_180677320;
  v5 = sub_1800D4BE0((unsigned __int8 *)&v9, (__int64)&stru_180622228, &v8);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, const IID *, __int128 *))(*(_QWORD *)v8 + 152LL))(v8, &stru_18061C5F8, &v9);
    if ( v5 >= 0 )
    {
      if ( a2 )
        *a2 = (IID)xmmword_180677320;
      if ( a3 )
      {
        v6 = v9;
        *a3 = v9;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      }
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 16LL))(v9);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
