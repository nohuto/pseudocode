/*
 * XREFs of sub_18006AAA4 @ 0x18006AAA4
 * Callers:
 *     sub_1800D6B00 @ 0x1800D6B00 (sub_1800D6B00.c)
 *     sub_1802186F4 @ 0x1802186F4 (sub_1802186F4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006AAA4(__int64 a1, ULONG *a2)
{
  unsigned int v2; // ebx
  __int64 v4; // rcx
  int v6; // [rsp+30h] [rbp-38h] BYREF
  ULONG pulRet; // [rsp+34h] [rbp-34h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-30h] BYREF

  v2 = 0;
  *a2 = 0;
  v4 = *(_QWORD *)(a1 + 1232);
  if ( v4
    && (*(int (__fastcall **)(__int64, __int64, void *, PROPVARIANT *, int *))(*(_QWORD *)v4 + 72LL))(
         v4,
         1LL,
         &unk_180626268,
         &pvar,
         &v6) >= 0 )
  {
    if ( v6 && PropVariantToUInt32(&pvar, &pulRet) >= 0 )
    {
      v2 = 1;
      *a2 = pulRet;
    }
    PropVariantClear(&pvar);
  }
  return v2;
}
