/*
 * XREFs of sub_1805968F4 @ 0x1805968F4
 * Callers:
 *     sub_180292D80 @ 0x180292D80 (sub_180292D80.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800A2B50 @ 0x1800A2B50 (sub_1800A2B50.c)
 */

__int64 __fastcall sub_1805968F4(IPropertyBag *propBag, PWSTR *a2, PWSTR *a3)
{
  HRESULT StrAlloc; // ebx
  PWSTR v7; // rax
  PWSTR value; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h]
  __int64 v11; // [rsp+30h] [rbp-10h]

  *a2 = 0LL;
  *a3 = 0LL;
  value = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  sub_180055200((__int64)&value);
  v10 = -1LL;
  v11 = -1LL;
  StrAlloc = PSPropertyBag_ReadStrAlloc(propBag, L"AQSFilter", &value);
  if ( StrAlloc >= 0 )
  {
    StrAlloc = PSPropertyBag_ReadStrAlloc(propBag, L"Bcp47LanguageTag", a3);
    if ( StrAlloc >= 0 )
    {
      v7 = value;
      value = 0LL;
      v11 = 0LL;
      v10 = 0LL;
      *a2 = v7;
    }
  }
  sub_1800A2B50((void **)&value);
  return (unsigned int)StrAlloc;
}
