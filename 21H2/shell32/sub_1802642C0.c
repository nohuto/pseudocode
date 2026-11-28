/*
 * XREFs of sub_1802642C0 @ 0x1802642C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180265680 @ 0x180265680 (sub_180265680.c)
 */

__int64 __fastcall sub_1802642C0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  HRESULT v6; // ebx
  int v8; // [rsp+30h] [rbp-858h] BYREF
  PROPVARIANT propvar; // [rsp+38h] [rbp-850h] BYREF
  WCHAR pwszText[1024]; // [rsp+50h] [rbp-838h] BYREF

  *(_DWORD *)(a4 + 8) = -10;
  *(_WORD *)a4 = 19;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(a2, a1 + 24, &propvar);
  if ( v6 >= 0 )
  {
    v6 = PSFormatForDisplay((const PROPERTYKEY *const)(a1 + 24), &propvar, PDFF_DEFAULT, pwszText, 0x400u);
    if ( (int)(v6 + 0x80000000) < 0 || v6 == -2147024774 )
    {
      if ( pwszText[0] )
      {
        pwszText[1] = 0;
        CharUpperW(pwszText);
        v6 = sub_180265680(a1, pwszText, &propvar, &v8);
        if ( v6 >= 0 )
          *(_DWORD *)(a4 + 8) = v8;
      }
    }
    PropVariantClear(&propvar);
  }
  return (unsigned int)v6;
}
