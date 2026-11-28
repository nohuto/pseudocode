/*
 * XREFs of ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AAEJPAU_FILETIME@@@Z @ 0x103DCAC8
 * Callers:
 *     ?IsStale@CExtensionList@@UAGJW4ExtensionListStalenessFlags@@PAH@Z @ 0x103DBF60 (-IsStale@CExtensionList@@UAGJW4ExtensionListStalenessFlags@@PAH@Z.c)
 *     ?_Initialize@CExtensionList@@AAEJPBG0@Z @ 0x103DCDB0 (-_Initialize@CExtensionList@@AAEJPBG0@Z.c)
 * Callees:
 *     ?_GetRegKeyLastWriteTime@@YGJPAUHKEY__@@PBG1W4REG_LAST_WRITE_OPTION@@PAU_FILETIME@@@Z @ 0x103DCBEC (-_GetRegKeyLastWriteTime@@YGJPAUHKEY__@@PBG1W4REG_LAST_WRITE_OPTION@@PAU_FILETIME@@@Z.c)
 */

int __thiscall CExtensionList::_GetLastExtensionCatalogWriteTime(CExtensionList *this, struct _FILETIME *a2)
{
  int result; // eax
  struct _FILETIME v3; // [esp+4h] [ebp-8h] BYREF

  a2->dwLowDateTime = 0;
  a2->dwHighDateTime = 0;
  result = _GetRegKeyLastWriteTime(0x80000000, L"Extensions\\ContractId", *((_DWORD *)this + 10), 0, &v3);
  if ( result >= 0 )
    *a2 = v3;
  return result;
}
