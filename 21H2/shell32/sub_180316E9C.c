/*
 * XREFs of sub_180316E9C @ 0x180316E9C
 * Callers:
 *     sub_18010BC24 @ 0x18010BC24 (sub_18010BC24.c)
 *     sub_180342F40 @ 0x180342F40 (sub_180342F40.c)
 *     sub_1803639F0 @ 0x1803639F0 (sub_1803639F0.c)
 *     sub_1803E5750 @ 0x1803E5750 (sub_1803E5750.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180316E9C(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  HRESULT v7; // ebx
  PROPERTYKEY propkey; // [rsp+30h] [rbp-298h] BYREF
  PROPVARIANT pPropVar; // [rsp+48h] [rbp-280h] BYREF
  VARIANT pVar; // [rsp+60h] [rbp-268h] BYREF
  WCHAR pwszText[264]; // [rsp+80h] [rbp-248h] BYREF

  *(_DWORD *)(a4 + 8) = 2;
  *(_BYTE *)(a4 + 16) = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, PROPERTYKEY *))(*(_QWORD *)a1 + 152LL))(a1, a3, &propkey);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, PROPERTYKEY *, VARIANT *))(*(_QWORD *)a1 + 136LL))(
           a1,
           a2,
           &propkey,
           &pVar);
    if ( v7 >= 0 )
    {
      v7 = VariantToPropVariant(&pVar, &pPropVar);
      if ( v7 >= 0 )
      {
        v7 = PSFormatForDisplay(&propkey, &pPropVar, PDFF_DEFAULT, pwszText, 0x104u);
        if ( v7 >= 0 )
        {
          *(_DWORD *)(a4 + 8) = 0;
          v7 = SHStrDupW(pwszText, (LPWSTR *)(a4 + 16));
        }
        PropVariantClear(&pPropVar);
      }
      VariantClear(&pVar);
    }
  }
  return (unsigned int)v7;
}
