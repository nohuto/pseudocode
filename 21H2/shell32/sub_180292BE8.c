/*
 * XREFs of sub_180292BE8 @ 0x180292BE8
 * Callers:
 *     sub_180295DEC @ 0x180295DEC (sub_180295DEC.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
bool __fastcall sub_180292BE8(int (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  bool v2; // si
  int (__fastcall *v3)(_QWORD, void *, __int64 *); // rbx
  __int64 v4; // rbx
  int (__fastcall *v5)(__int64, void *, const IID *, __int64 *); // rdi
  __int64 v6; // rcx
  __int64 v8; // [rsp+30h] [rbp-40h] BYREF
  __int64 v9; // [rsp+38h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-28h] BYREF

  v2 = 0;
  v10 = 0LL;
  v3 = **a1;
  sub_18001757C(&v10);
  if ( v3(a1, &unk_1806517A0, &v10) >= 0 )
  {
    v9 = 0LL;
    v4 = v10;
    v5 = *(int (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)v10 + 32LL);
    sub_18001757C(&v9);
    if ( v5(v4, &unk_180656218, &stru_18061ED18, &v9) >= 0 )
    {
      v8 = 0LL;
      if ( (*(int (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)v9 + 24LL))(
             v9,
             &unk_180677FF8,
             &stru_180620348,
             &v8) >= 0 )
      {
        pvar.vt = 0;
        if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v8 + 24LL))(
               v8,
               L"QueryRankFlags",
               &pvar) >= 0
          && pvar.vt == 3 )
        {
          v2 = pvar.lVal == 1;
        }
        PropVariantClear(&pvar);
      }
      v6 = v8;
      if ( v8 )
      {
        v8 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    sub_18001757C(&v9);
  }
  sub_18001757C(&v10);
  return v2;
}
