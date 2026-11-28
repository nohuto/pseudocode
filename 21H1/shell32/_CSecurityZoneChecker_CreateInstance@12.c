/*
 * XREFs of _CSecurityZoneChecker_CreateInstance@12 @ 0x69B54D10
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CSecurityZoneChecker@@SGJABU_GUID@@PAPAX@Z @ 0x69B54816 (-CreateInstance@CSecurityZoneChecker@@SGJABU_GUID@@PAPAX@Z.c)
 */

HRESULT __stdcall CSecurityZoneChecker_CreateInstance(int a1, const IID *a2, void **a3)
{
  return CSecurityZoneChecker::CreateInstance(a2, a3);
}
