/*
 * XREFs of sub_18051E840 @ 0x18051E840
 * Callers:
 *     sub_18051E690 @ 0x18051E690 (sub_18051E690.c)
 * Callees:
 *     sub_1800B38F4 @ 0x1800B38F4 (sub_1800B38F4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18051E0C8 @ 0x18051E0C8 (sub_18051E0C8.c)
 */

__int64 __fastcall sub_18051E840(__int64 a1, __int64 a2, LONG a3)
{
  __int64 v4; // rcx
  int v6; // ebx
  void *ppv; // [rsp+30h] [rbp-29h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-21h] BYREF
  PROPVARIANT v10; // [rsp+50h] [rbp-9h] BYREF
  PROPVARIANT v11; // [rsp+68h] [rbp+Fh] BYREF
  PROPVARIANT v12; // [rsp+80h] [rbp+27h] BYREF

  v10.lVal = a3;
  v4 = *(_QWORD *)(a1 + 328);
  v10.vt = 19;
  if ( (*(int (__fastcall **)(__int64, __int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v4 + 160LL))(
         v4,
         a2,
         &xmmword_180626310,
         &pvar) < 0 )
  {
    v6 = PSCreateMemoryPropertyStore(&stru_18061F1D8, &ppv);
    if ( v6 >= 0 )
    {
      v6 = sub_1800B38F4(L"prop:System.DefaultSaveLocationDisplay", (__int64)&v12);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(void *, void *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
               ppv,
               &unk_180626190,
               &v12);
        if ( v6 >= 0 )
        {
          v11.vt = 19;
          v11.lVal = 1;
          v6 = (*(__int64 (__fastcall **)(void *, void *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 &unk_1806261A8,
                 &v11);
          if ( v6 >= 0 )
            v6 = sub_18051E0C8(a1 - 24, a2, (__int64)ppv, (__int64)&v10);
          PropVariantClear(&v11);
        }
        PropVariantClear(&v12);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  else
  {
    v6 = PROPSYS_407(pvar.bstrblobVal.pData, pvar.ulVal, 0LL, &stru_18061F1D8, &ppv);
    if ( v6 >= 0 )
    {
      v6 = sub_18051E0C8(a1 - 24, a2, (__int64)ppv, (__int64)&v10);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    PropVariantClear(&pvar);
  }
  PropVariantClear(&v10);
  return (unsigned int)v6;
}
