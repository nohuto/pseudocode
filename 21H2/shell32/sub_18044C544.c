/*
 * XREFs of sub_18044C544 @ 0x18044C544
 * Callers:
 *     sub_1804AB0D0 @ 0x1804AB0D0 (sub_1804AB0D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18044C4E4 @ 0x18044C4E4 (sub_18044C4E4.c)
 */

__int64 __fastcall sub_18044C544(__int64 a1, __int64 a2, __int64 *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+28h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = -2147467259;
  if ( a1 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)a1 + 80LL))(
           a1,
           L"Enumerate with respect to the IDList",
           &v7);
    if ( v4 >= 0 )
    {
      v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))v7)(v7, &stru_18061F1D8, &v6);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v6 + 40LL))(
               v6,
               &unk_18066C9A8,
               &pvar);
        if ( v4 >= 0 )
        {
          v4 = sub_18044C4E4((__int64)&pvar, a3);
          PropVariantClear(&pvar);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v4;
}
