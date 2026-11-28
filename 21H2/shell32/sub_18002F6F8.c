/*
 * XREFs of sub_18002F6F8 @ 0x18002F6F8
 * Callers:
 *     sub_18002FF30 @ 0x18002FF30 (sub_18002FF30.c)
 * Callees:
 *     sub_18002F75C @ 0x18002F75C (sub_18002F75C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002F6F8(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v5; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(a1, a2, &pvar);
  if ( v5 >= 0 )
  {
    v5 = sub_18002F75C(&pvar, &stru_1806221A0, a4);
    PropVariantClear(&pvar);
  }
  return (unsigned int)v5;
}
