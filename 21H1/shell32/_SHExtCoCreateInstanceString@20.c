/*
 * XREFs of _SHExtCoCreateInstanceString@20 @ 0x69ABF3B4
 * Callers:
 *     CreateCopyHooks @ 0x69A790E2 (CreateCopyHooks.c)
 *     ?InitPropSheetExt@@YGHPAPAUIShellPropSheetExt@@PBGW4EXTCOCREATEFLAGS@@PAUHKEY__@@PAUIDataObject@@@Z @ 0x69AB5643 (-InitPropSheetExt@@YGHPAPAUIShellPropSheetExt@@PBGW4EXTCOCREATEFLAGS@@PAUHKEY__@@PAUIDataObject@.c)
 *     ?_GetNewFileInfoForNewObjectInfo@@YGXPBUNEWOBJECTINFO@@PAUNEWFILEINFO@@@Z @ 0x69C7AD71 (-_GetNewFileInfoForNewObjectInfo@@YGXPBUNEWOBJECTINFO@@PAUNEWFILEINFO@@@Z.c)
 * Callees:
 *     _SHCLSIDFromString@8 @ 0x698D8950 (_SHCLSIDFromString@8.c)
 *     ?_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z @ 0x6991D262 (-_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall SHExtCoCreateInstanceString(PCWSTR psz, int a2, IID *a3, LPVOID *a4)
{
  int result; // eax
  CLSID pclsid; // [esp+Ch] [ebp-18h] BYREF

  *a4 = 0;
  result = SHCLSIDFromString(psz, &pclsid);
  if ( result >= 0 )
    return _SHCoCreateInstance(&pclsid, 0, 0x401u, 1, 2u, a3, a4);
  return result;
}
