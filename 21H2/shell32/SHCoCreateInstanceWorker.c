/*
 * XREFs of SHCoCreateInstanceWorker @ 0x1802AEA90
 * Callers:
 *     <none>
 * Callees:
 *     SHCLSIDFromString @ 0x18006C5F0 (SHCLSIDFromString.c)
 *     sub_180098EA4 @ 0x180098EA4 (sub_180098EA4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HRESULT __fastcall SHCoCreateInstanceWorker(const WCHAR *a1, IID *p_pclsid, IUnknown *a3, IID *a4, LPVOID *a5)
{
  HRESULT result; // eax
  CLSID pclsid; // [rsp+40h] [rbp-38h] BYREF

  *a5 = 0LL;
  if ( !a1 )
    return sub_180098EA4(p_pclsid, a3, 1u, 0, 2u, a4, a5);
  result = SHCLSIDFromString(a1, &pclsid);
  p_pclsid = &pclsid;
  if ( result >= 0 )
    return sub_180098EA4(p_pclsid, a3, 1u, 0, 2u, a4, a5);
  return result;
}
