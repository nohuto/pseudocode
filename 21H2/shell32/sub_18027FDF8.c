/*
 * XREFs of sub_18027FDF8 @ 0x18027FDF8
 * Callers:
 *     sub_180285D9C @ 0x180285D9C (sub_180285D9C.c)
 *     sub_1802862D8 @ 0x1802862D8 (sub_1802862D8.c)
 *     sub_180287D54 @ 0x180287D54 (sub_180287D54.c)
 *     sub_180288BD0 @ 0x180288BD0 (sub_180288BD0.c)
 *     sub_180288CA0 @ 0x180288CA0 (sub_180288CA0.c)
 * Callees:
 *     sub_180030C8C @ 0x180030C8C (sub_180030C8C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180228448 @ 0x180228448 (sub_180228448.c)
 *     sub_18028A0D4 @ 0x18028A0D4 (sub_18028A0D4.c)
 */

__int64 __fastcall sub_18027FDF8(IUnknown *a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  v3 = sub_180030C8C(a1, (__int64)a2, &v5);
  if ( v3 >= 0 )
  {
    if ( (unsigned int)sub_180228448(v5) )
    {
      v3 = sub_18028A0D4(v5, 64LL, &stru_180651780, &v6);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, _QWORD *))(*(_QWORD *)v6 + 56LL))(
               v6,
               1LL,
               &stru_18061F048,
               a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    else
    {
      v3 = STORAGE_SHCreateShellItemArrayFromShellItem(v5, &stru_18061F048, a2);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
