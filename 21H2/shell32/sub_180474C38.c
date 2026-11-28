/*
 * XREFs of sub_180474C38 @ 0x180474C38
 * Callers:
 *     sub_18002F2B0 @ 0x18002F2B0 (sub_18002F2B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180474914 @ 0x180474914 (sub_180474914.c)
 *     sub_180474D54 @ 0x180474D54 (sub_180474D54.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall sub_180474C38(__int64 a1)
{
  char v2; // bl
  PROPVARIANT v4; // [rsp+20h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-28h] BYREF

  if ( (unsigned int)EdpGetIsManaged(a1) )
  {
    v4.vt = 0;
    if ( (*(int (__fastcall **)(__int64, IID *, PROPVARIANT *))(*(_QWORD *)a1 + 104LL))(a1, &stru_180677D30, &v4) >= 0
      && v4.vt
      && v4.lVal
      && **v4.cabstr.pElems )
    {
      pvar.vt = 0;
      if ( (int)sub_180474914(&pvar) >= 0 )
      {
        v2 = sub_180474D54(*(LPCWCH *)v4.bstrblobVal.pData);
        PropVariantClear(&pvar);
        PropVariantClear(&v4);
        return v2;
      }
      PropVariantClear(&pvar);
    }
    PropVariantClear(&v4);
  }
  return 0;
}
