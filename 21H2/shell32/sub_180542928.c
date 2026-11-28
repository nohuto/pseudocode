/*
 * XREFs of sub_180542928 @ 0x180542928
 * Callers:
 *     sub_1805429E8 @ 0x1805429E8 (sub_1805429E8.c)
 * Callees:
 *     sub_180105504 @ 0x180105504 (sub_180105504.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180542800 @ 0x180542800 (sub_180542800.c)
 */

HRESULT __fastcall sub_180542928(IPropertyBag *propBag, __int64 a2, int a3, int a4, IStream **value)
{
  HRESULT result; // eax
  unsigned __int64 v9; // [rsp+30h] [rbp-138h] BYREF
  LPCWSTR lpString; // [rsp+38h] [rbp-130h] BYREF
  WCHAR propName[128]; // [rsp+40h] [rbp-128h] BYREF

  *value = 0LL;
  result = sub_180105504(propName, 0x80uLL, L"ItemPos", &lpString, &v9, 0);
  if ( result >= 0 )
  {
    result = sub_180542800((char *)lpString, v9, a3, a4);
    if ( result >= 0 )
      return PSPropertyBag_ReadStream(propBag, propName, value);
  }
  return result;
}
