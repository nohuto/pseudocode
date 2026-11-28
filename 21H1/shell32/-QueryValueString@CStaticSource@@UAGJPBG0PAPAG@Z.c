/*
 * XREFs of ?QueryValueString@CStaticSource@@UAGJPBG0PAPAG@Z @ 0x69C0DEA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetStaticValue@@YGJPBUSTATICKEY_@@PBG1PAPBUSTATICVALUE_@@@Z @ 0x69C0DFFF (-_GetStaticValue@@YGJPBUSTATICKEY_@@PBG1PAPBUSTATICVALUE_@@@Z.c)
 */

HRESULT __stdcall CStaticSource::QueryValueString(
        CStaticSource *this,
        const unsigned __int16 *a2,
        struct STATICKEY_ *a3,
        LPWSTR *ppwsz)
{
  HRESULT result; // eax
  const unsigned __int16 *v5; // [esp+0h] [ebp-8h]
  unsigned __int16 v6[2]; // [esp+4h] [ebp-4h] BYREF

  *ppwsz = 0;
  result = _GetStaticValue(a3, v6, v5, *(const struct STATICVALUE_ ***)v6);
  if ( result >= 0 )
  {
    if ( *(_DWORD *)(*(_DWORD *)v6 + 4) == 1 )
      return SHStrDupW(*(LPCWSTR *)(*(_DWORD *)v6 + 8), ppwsz);
    else
      return -2147467263;
  }
  return result;
}
