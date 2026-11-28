/*
 * XREFs of sub_180291F4C @ 0x180291F4C
 * Callers:
 *     sub_18029636C @ 0x18029636C (sub_18029636C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180291F4C(_QWORD *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v8; // edi
  unsigned int v9; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-58h] BYREF

  v8 = 0;
  v9 = 0;
  do
  {
    if ( v9 >= a4 )
      break;
    pvar.vt = 0;
    if ( (*(int (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)a2 + 40LL))(a2, a3 + 20LL * v9, &pvar) >= 0
      && pvar.vt )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, PROPVARIANT *))(*(_QWORD *)*a1 + 48LL))(
             *a1,
             a3 + 20LL * v9,
             &pvar);
    }
    PropVariantClear(&pvar);
    ++v9;
  }
  while ( v8 >= 0 );
  return (unsigned int)v8;
}
