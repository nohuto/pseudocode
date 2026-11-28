/*
 * XREFs of sub_180377BC4 @ 0x180377BC4
 * Callers:
 *     sub_18037843C @ 0x18037843C (sub_18037843C.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180377ACC @ 0x180377ACC (sub_180377ACC.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180377BC4(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), PWSTR *a2)
{
  __int64 (__fastcall *v4)(_QWORD, const IID *, __int64 *); // rbx
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-50h] BYREF
  __int64 v10; // [rsp+28h] [rbp-48h] BYREF
  PROPVARIANT propvar; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-28h] BYREF

  *a2 = 0LL;
  v10 = 0LL;
  v4 = **a1;
  sub_18001757C(&v10);
  v5 = v4(a1, &stru_18061F1E8, &v10);
  if ( v5 >= 0 )
  {
    pvar.vt = 0;
    v5 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v10 + 104LL))(
           v10,
           &unk_180677680,
           &pvar);
    if ( v5 >= 0 )
    {
      v9 = 0LL;
      v5 = sub_180377ACC((__int64)&pvar, v6, &v9);
      if ( v5 >= 0 )
      {
        propvar.vt = 0;
        v5 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v9 + 24LL))(
               v9,
               L"OriginURL",
               &propvar);
        if ( v5 >= 0 )
          v5 = PropVariantToStringAlloc(&propvar, a2);
        PropVariantClear(&propvar);
      }
      v7 = v9;
      if ( v9 )
      {
        v9 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    PropVariantClear(&pvar);
  }
  sub_18001757C(&v10);
  return (unsigned int)v5;
}
