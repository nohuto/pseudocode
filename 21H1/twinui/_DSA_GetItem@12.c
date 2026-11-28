/*
 * XREFs of _DSA_GetItem@12 @ 0x10118250
 * Callers:
 *     ?GetAt@CBandIDArray@@UAGJHPAW4ZBID@@@Z @ 0x100FB8F0 (-GetAt@CBandIDArray@@UAGJHPAW4ZBID@@@Z.c)
 * Callees:
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 */

BOOL __stdcall DSA_GetItem(HDSA hdsa, int i, void *pitem)
{
  BOOL result; // eax
  size_t _FFFFFFFC; // [esp-4h] [ebp-4h]

  result = 0;
  if ( hdsa && i >= 0 && i < *(_DWORD *)hdsa )
  {
    LODWORD(_FFFFFFFC) = *((_DWORD *)hdsa + 3);
    memcpy(pitem, (const void *)(*((_DWORD *)hdsa + 1) + i * _FFFFFFFC), _FFFFFFFC);
    return 1;
  }
  return result;
}
