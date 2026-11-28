/*
 * XREFs of sub_1804179E8 @ 0x1804179E8
 * Callers:
 *     sub_180416CC0 @ 0x180416CC0 (sub_180416CC0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804179E8(__int64 a1, __int64 a2, __int64 a3, GUID *a4)
{
  HRESULT v5; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF

  *a4 = stru_180625EE0;
  propvar.vt = 0;
  v5 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)a2 + 104LL))(
         a2,
         &xmmword_1806262B0,
         &propvar);
  if ( v5 >= 0 )
  {
    *a4 = stru_180625EE0;
    if ( propvar.vt )
      v5 = PropVariantToGUID(&propvar, a4);
    else
      v5 = -2147023728;
  }
  PropVariantClear(&propvar);
  return (unsigned int)v5;
}
