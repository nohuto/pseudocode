/*
 * XREFs of sub_1802401EC @ 0x1802401EC
 * Callers:
 *     sub_18023340C @ 0x18023340C (sub_18023340C.c)
 *     sub_1802339D4 @ 0x1802339D4 (sub_1802339D4.c)
 *     sub_180234834 @ 0x180234834 (sub_180234834.c)
 *     sub_180238370 @ 0x180238370 (sub_180238370.c)
 *     sub_180238750 @ 0x180238750 (sub_180238750.c)
 *     sub_18023B310 @ 0x18023B310 (sub_18023B310.c)
 *     sub_18023B720 @ 0x18023B720 (sub_18023B720.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802401EC(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2, LONG a3)
{
  HRESULT v5; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v8; // [rsp+38h] [rbp-38h] BYREF
  __int64 v9; // [rsp+40h] [rbp-30h] BYREF
  __int64 v10; // [rsp+48h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-20h] BYREF

  v5 = (**a1)(a1, &unk_1806517A0, &v8);
  if ( v5 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, void *, const IID *, LPVOID *))(*(_QWORD *)v8 + 32LL))(
           v8,
           &unk_1806517B0,
           &stru_1806517C0,
           &ppv) >= 0
      || (v5 = CoCreateInstance(&stru_180678508, 0LL, 1u, &stru_1806517C0, &ppv), v5 >= 0) )
    {
      v5 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, __int64 *))ppv)(ppv, &stru_18061ED18, &v10);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)v10 + 24LL))(
               v10,
               &unk_180677FF8,
               &stru_180620348,
               &v9);
        if ( v5 >= 0 )
        {
          memset(&pvar, 0, sizeof(pvar));
          pvar.lVal = a3;
          pvar.vt = 3;
          v5 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)v9 + 32LL))(v9, a2, &pvar);
          if ( v5 >= 0 )
            v5 = (*(__int64 (__fastcall **)(__int64, void *, LPVOID))(*(_QWORD *)v8 + 24LL))(v8, &unk_1806517B0, ppv);
          PropVariantClear(&pvar);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
