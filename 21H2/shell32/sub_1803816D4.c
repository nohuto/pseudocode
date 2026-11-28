/*
 * XREFs of sub_1803816D4 @ 0x1803816D4
 * Callers:
 *     sub_180380730 @ 0x180380730 (sub_180380730.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_1803816D4(__int64 a1, const WCHAR *a2)
{
  IUnknown *v2; // rcx
  BOOL v4; // ebx
  HRESULT v5; // eax
  BOOL v6; // ecx
  BOOL value; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v2 = *(IUnknown **)(a1 + 216);
  v4 = 0;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(v2, &stru_18061FB98, &stru_180620988, &ppvOut) >= 0 )
  {
    v5 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, a2, &value);
    v6 = value;
    if ( v5 < 0 )
      v6 = 1;
    value = v6;
    LOBYTE(v4) = !v6;
    PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, a2, v4);
  }
  sub_1800056F0((__int64 *)&ppvOut);
}
