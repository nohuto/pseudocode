/*
 * XREFs of sub_180081D50 @ 0x180081D50
 * Callers:
 *     sub_180081C04 @ 0x180081C04 (sub_180081C04.c)
 *     sub_180461FB8 @ 0x180461FB8 (sub_180461FB8.c)
 *     sub_1804984A0 @ 0x1804984A0 (sub_1804984A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_180081D50(const PROPVARIANT *a1, _BYTE *a2)
{
  HRESULT result; // eax
  BOOL pfRet; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  pfRet = 0;
  if ( !a1->vt )
    return -2147023728;
  result = PropVariantToBoolean(a1, &pfRet);
  if ( result >= 0 )
    *a2 = pfRet;
  return result;
}
