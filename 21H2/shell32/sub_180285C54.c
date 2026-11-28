/*
 * XREFs of sub_180285C54 @ 0x180285C54
 * Callers:
 *     sub_18027FB40 @ 0x18027FB40 (sub_18027FB40.c)
 *     sub_1802805F0 @ 0x1802805F0 (sub_1802805F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_180285C54(IPropertyBag *a1, DWORD *a2)
{
  HRESULT result; // eax
  DWORD value; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  result = PSPropertyBag_ReadDWORD(a1, L"MediaTypeFlags", &value);
  if ( result >= 0 )
    *a2 = value;
  return result;
}
