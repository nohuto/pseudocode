/*
 * XREFs of sub_180017E60 @ 0x180017E60
 * Callers:
 *     sub_18002BF20 @ 0x18002BF20 (sub_18002BF20.c)
 *     sub_18002BFA0 @ 0x18002BFA0 (sub_18002BFA0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180017E60(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  PROPVARIANT pvar; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v8[24]; // [rsp+48h] [rbp-40h] BYREF

  v5 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a3 + 24LL))(a3, v8);
  if ( v5 >= 0 )
  {
    memset(&pvar, 0, sizeof(pvar));
    v5 = (*(__int64 (__fastcall **)(__int64, _BYTE *, PROPVARIANT *))(*(_QWORD *)a2 + 40LL))(a2, v8, &pvar);
    if ( v5 >= 0 )
    {
      if ( pvar.vt > 1u )
        v5 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, PROPVARIANT *, __int64))(**(_QWORD **)(a1 + 136) + 88LL))(
               *(_QWORD *)(a1 + 136),
               v8,
               &pvar,
               3LL);
      else
        v5 = -2147467259;
    }
    PropVariantClear(&pvar);
  }
  return (unsigned int)v5;
}
