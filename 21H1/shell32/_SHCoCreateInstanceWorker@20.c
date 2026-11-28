/*
 * XREFs of _SHCoCreateInstanceWorker@20 @ 0x69ABF270
 * Callers:
 *     <none>
 * Callees:
 *     _SHCLSIDFromString@8 @ 0x698D8950 (_SHCLSIDFromString@8.c)
 *     ?_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z @ 0x6991D262 (-_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall SHCoCreateInstanceWorker(PCWSTR psz, IID *p_pclsid, IUnknown *a3, IID *a4, LPVOID *a5)
{
  int result; // eax
  CLSID pclsid; // [esp+Ch] [ebp-14h] BYREF

  *a5 = 0;
  if ( !psz )
    return _SHCoCreateInstance(p_pclsid, a3, 1u, 0, 2u, a4, a5);
  result = SHCLSIDFromString(psz, &pclsid);
  p_pclsid = &pclsid;
  if ( result >= 0 )
    return _SHCoCreateInstance(p_pclsid, a3, 1u, 0, 2u, a4, a5);
  return result;
}
