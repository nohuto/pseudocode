/*
 * XREFs of sub_180024E80 @ 0x180024E80
 * Callers:
 *     sub_180025134 @ 0x180025134 (sub_180025134.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18002526C @ 0x18002526C (sub_18002526C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023588C @ 0x18023588C (sub_18023588C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180024E80(__int64 a1, __int64 a2, int (__fastcall ***a3)(_QWORD, void *, __int64 *))
{
  unsigned int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-50h] BYREF
  __int64 v8; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v9[8]; // [rsp+40h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v11[24]; // [rsp+60h] [rbp-20h] BYREF

  v5 = 0;
  if ( !(unsigned int)sub_18002526C(a1, a3) )
  {
    v8 = 0LL;
    if ( (**a3)(a3, &unk_18061D220, &v8) >= 0 )
    {
      v7 = 0LL;
      if ( (*(int (__fastcall **)(__int64, const wchar_t *, const IID *, __int64 *))(*(_QWORD *)v8 + 192LL))(
             v8,
             L"System.RelatedProperty.Verb",
             &stru_180620708,
             &v7) >= 0
        && (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 24LL))(v7, v11) >= 0 )
      {
        memset(&pvar, 0, sizeof(pvar));
        if ( (*(int (__fastcall **)(__int64, _BYTE *, PROPVARIANT *, _BYTE *))(*(_QWORD *)a2 + 72LL))(
               a2,
               v11,
               &pvar,
               v9) >= 0 )
          v5 = sub_18023588C(&pvar);
        PropVariantClear(&pvar);
      }
      sub_180006170(&v7);
    }
    sub_1800056F0(&v8);
  }
  return v5;
}
