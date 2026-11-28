/*
 * XREFs of sub_1800E5D68 @ 0x1800E5D68
 * Callers:
 *     sub_1800E5798 @ 0x1800E5798 (sub_1800E5798.c)
 * Callees:
 *     SHELL32_241 @ 0x1800E5DF0 (SHELL32_241.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_1800E5D68(PROPVARIANT *ppropvar)
{
  HRESULT result; // eax
  ULONG nSize[4]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR psz[264]; // [rsp+30h] [rbp-228h] BYREF

  nSize[0] = 260;
  *(_OWORD *)&ppropvar->vt = 0LL;
  ppropvar->bstrblobVal.pData = 0LL;
  result = SHELL32_241(psz, nSize);
  if ( result >= 0 )
    return InitPropVariantFromStringAsVector(psz, ppropvar);
  return result;
}
