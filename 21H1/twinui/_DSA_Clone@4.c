/*
 * XREFs of _DSA_Clone@4 @ 0x1010C5F0
 * Callers:
 *     ?s_CreateInstance@CBandIDArray@@SGJQAU_DSA@@PAPAUIBandIDArray@@@Z @ 0x100FB9C4 (-s_CreateInstance@CBandIDArray@@SGJQAU_DSA@@PAPAUIBandIDArray@@@Z.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     _DSA_Preallocate@8 @ 0x1010C653 (_DSA_Preallocate@8.c)
 *     _DSA_Create@8 @ 0x1010C700 (_DSA_Create@8.c)
 *     _DSA_Destroy@4 @ 0x10115970 (_DSA_Destroy@4.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 */

HDSA __stdcall DSA_Clone(HDSA hdsa)
{
  void **v1; // esi
  size_t v3; // [esp-4h] [ebp-10h]
  unsigned int *v4; // [esp+0h] [ebp-Ch]
  size_t Size; // [esp+8h] [ebp-4h] BYREF

  v1 = (void **)DSA_Create(*((_DWORD *)hdsa + 3), *((_DWORD *)hdsa + 4));
  if ( v1 )
  {
    if ( ULongLongToULong((int *)&Size, *((unsigned int *)hdsa + 3) * (unsigned __int64)*(unsigned int *)hdsa, v4) >= 0
      && DSA_Preallocate(v1, *(_DWORD *)hdsa) )
    {
      LODWORD(v3) = Size;
      memcpy(v1[1], *((const void **)hdsa + 1), v3);
      *v1 = *(void **)hdsa;
    }
    else
    {
      DSA_Destroy((HDSA)v1);
      return 0;
    }
  }
  return (HDSA)v1;
}
