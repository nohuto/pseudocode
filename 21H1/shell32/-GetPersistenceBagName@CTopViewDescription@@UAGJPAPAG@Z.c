/*
 * XREFs of ?GetPersistenceBagName@CTopViewDescription@@UAGJPAPAG@Z @ 0x69A5A2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CTopViewDescription::GetPersistenceBagName(CTopViewDescription *this, unsigned __int16 **ppwsz)
{
  va_list v2; // edi
  HRESULT result; // eax
  const struct _GUID *v4; // [esp+0h] [ebp-2B8h]
  const struct _GUID *v5; // [esp+4h] [ebp-2B4h]
  WCHAR psz[260]; // [esp+Ch] [ebp-2ACh] BYREF
  _BYTE v7[80]; // [esp+214h] [ebp-A4h] BYREF
  _BYTE v8[80]; // [esp+264h] [ebp-54h] BYREF

  *ppwsz = 0;
  v2 = (char *)this + 36;
  if ( IsEqualGUID(v4, v5) )
    v2 = (char *)this + 20;
  SHStringFromGUIDW(v2, v7, 39);
  SHStringFromGUIDW((char *)this + 52, v8, 39);
  result = StringCchPrintfW(v2, psz, 260, L"%s\\%s", v7, v8);
  if ( result >= 0 )
    return SHStrDupW(psz, ppwsz);
  return result;
}
