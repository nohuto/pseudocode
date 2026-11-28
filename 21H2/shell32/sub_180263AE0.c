/*
 * XREFs of sub_180263AE0 @ 0x180263AE0
 * Callers:
 *     sub_180263820 @ 0x180263820 (sub_180263820.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180261904 @ 0x180261904 (sub_180261904.c)
 */

HRESULT __fastcall sub_180263AE0(__int64 a1, int a2, void **a3)
{
  LONG v3; // edi
  HRESULT result; // eax
  __int64 v6; // rdx
  int v7; // [rsp+28h] [rbp-850h]
  PROPVARIANT propvar; // [rsp+40h] [rbp-838h] BYREF
  WCHAR pwszText[1024]; // [rsp+60h] [rbp-818h] BYREF

  *a3 = 0LL;
  v3 = a2 - 10;
  propvar.lVal = a2 - 10;
  propvar.vt = 3;
  result = PSFormatForDisplay(&stru_180677D00, &propvar, PDFF_DEFAULT, pwszText, 0x400u);
  if ( result >= 0 )
  {
    propvar.vt = 3;
    propvar.lVal = v3;
    return sub_180261904(pwszText, v6, (__int64)&stru_180677D00, 1u, (__int64)&propvar, v7, a3);
  }
  return result;
}
