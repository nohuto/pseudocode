/*
 * XREFs of sub_18038BBFC @ 0x18038BBFC
 * Callers:
 *     sub_18038A980 @ 0x18038A980 (sub_18038A980.c)
 *     sub_18038A9A0 @ 0x18038A9A0 (sub_18038A9A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18038954C @ 0x18038954C (sub_18038954C.c)
 *     sub_18038BDA8 @ 0x18038BDA8 (sub_18038BDA8.c)
 *     sub_18038BE88 @ 0x18038BE88 (sub_18038BE88.c)
 */

__int64 __fastcall sub_18038BBFC(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  int v8; // ebx
  PWSTR ppszOut; // [rsp+20h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-50h] BYREF
  PROPVARIANT propvar; // [rsp+30h] [rbp-48h] BYREF

  *a4 = 0LL;
  v8 = sub_18038BE88(a1, a2, &rpkey, &pv);
  if ( v8 >= 0 )
  {
    v8 = sub_18038BDA8(a1, a2, &unk_180677A48, &propvar);
    if ( v8 >= 0 )
    {
      v8 = PropVariantToStringAlloc(&propvar, &ppszOut);
      if ( v8 >= 0 )
      {
        v8 = sub_18038954C((__int64)pv, (__int64)ppszOut, a3, a4);
        CoTaskMemFree(ppszOut);
      }
      PropVariantClear(&propvar);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v8;
}
