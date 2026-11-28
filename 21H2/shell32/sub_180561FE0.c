/*
 * XREFs of sub_180561FE0 @ 0x180561FE0
 * Callers:
 *     sub_180555EA0 @ 0x180555EA0 (sub_180555EA0.c)
 *     sub_180570460 @ 0x180570460 (sub_180570460.c)
 * Callees:
 *     sub_180069978 @ 0x180069978 (sub_180069978.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180560280 @ 0x180560280 (sub_180560280.c)
 */

__int64 __fastcall sub_180561FE0(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  int (__fastcall ***v9)(_QWORD, const IID *, __int64 *); // rcx
  __int64 v11; // rcx
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+38h] [rbp-40h] BYREF

  if ( a3 < 0x2B )
    return (__int64)sub_180069978(a2, a3, a4, a5);
  if ( a3 <= 0x2C )
    goto LABEL_16;
  if ( a3 == 275 )
  {
    if ( (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 - 184) + 168LL))(a1 - 184, a4) )
      return 1LL;
    return (__int64)sub_180069978(a2, a3, a4, a5);
  }
  if ( a3 == 279 || a3 == 287 )
  {
LABEL_16:
    v11 = *(_QWORD *)(a1 + 128);
    if ( v11 )
      (*(void (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v11 + 48LL))(v11, a3, a4, a5);
    return (__int64)sub_180069978(a2, a3, a4, a5);
  }
  if ( a3 != 288 )
  {
    if ( a3 == 1062 )
    {
      while ( sub_180560280(*(_QWORD *)(a1 + 144)) )
        ;
      return 1LL;
    }
    return (__int64)sub_180069978(a2, a3, a4, a5);
  }
  v13 = 0LL;
  v9 = *(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 128);
  if ( v9 && (**v9)(v9, &stru_180631D48, &v12) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64, __int64 *))(*(_QWORD *)v12 + 56LL))(
      v12,
      288LL,
      a4,
      a5,
      &v13);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v13;
}
