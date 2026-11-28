/*
 * XREFs of _SHCLSIDFromStringEx@12 @ 0x69A66465
 * Callers:
 *     _PathFindCLSIDExtension@8 @ 0x69A65F52 (_PathFindCLSIDExtension@8.c)
 * Callees:
 *     _SHCLSIDFromString@8 @ 0x698D8950 (_SHCLSIDFromString@8.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall SHCLSIDFromStringEx(unsigned __int16 *this, CLSID *pclsid)
{
  unsigned __int16 *v2; // esi
  HRESULT result; // eax
  unsigned int v4; // kr00_4
  unsigned __int16 *v5; // edx
  unsigned int v7; // [esp+0h] [ebp-5Ch]
  const unsigned __int16 *v8; // [esp+4h] [ebp-58h]
  WCHAR psz[40]; // [esp+8h] [ebp-54h] BYREF

  v2 = this;
  result = StringCchCopyW(39, (char *)psz, this, v7, v8);
  if ( result >= 0 )
  {
    v4 = wcslen(psz);
    v5 = v2 + 1;
    while ( *v2++ )
      ;
    if ( v4 == v2 - v5 )
      return SHCLSIDFromString(psz, pclsid);
    else
      return -2147467259;
  }
  return result;
}
