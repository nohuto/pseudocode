/*
 * XREFs of sub_180516DD4 @ 0x180516DD4
 * Callers:
 *     sub_180517BA4 @ 0x180517BA4 (sub_180517BA4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180516DD4(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  unsigned int v5; // edi
  int i; // ebx
  __int64 v7; // rax
  BSTR bstrString; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v10; // [rsp+28h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-20h] BYREF

  v2 = *a2;
  v10 = 0;
  v5 = 0;
  for ( i = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v2 + 40))(a2, &v10); i >= 0; ++v5 )
  {
    if ( v5 >= v10 )
      break;
    i = (*(__int64 (__fastcall **)(__int64 *, _QWORD, BSTR *))(*a2 + 48))(a2, v5, &bstrString);
    if ( i >= 0 )
    {
      v7 = *a2;
      memset(&pvar, 0, sizeof(pvar));
      i = (*(__int64 (__fastcall **)(__int64 *, BSTR, PROPVARIANT *))(v7 + 24))(a2, bstrString, &pvar);
      if ( i >= 0 )
      {
        i = (*(__int64 (__fastcall **)(__int64, BSTR, PROPVARIANT *))(*(_QWORD *)a1 + 32LL))(a1, bstrString, &pvar);
        PropVariantClear(&pvar);
      }
      SysFreeString(bstrString);
    }
  }
  return (unsigned int)i;
}
