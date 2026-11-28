/*
 * XREFs of _DSA_DeleteItem@8 @ 0x103D7E50
 * Callers:
 *     ?RemoveBandDependency@CBandWorkArea@@UAGJW4ZBID@@@Z @ 0x102C2910 (-RemoveBandDependency@CBandWorkArea@@UAGJW4ZBID@@@Z.c)
 *     ?DeleteValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@@Z @ 0x1030A1C0 (-DeleteValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     _memmove @ 0x10127BE8 (_memmove.c)
 *     _DSA_MaybeShrink @ 0x103D7BA5 (_DSA_MaybeShrink.c)
 */

BOOL __stdcall DSA_DeleteItem(HDSA hdsa, int i)
{
  int v2; // ecx
  int v3; // edx
  size_t v5; // [esp-4h] [ebp-Ch]

  if ( i < 0 )
    return 0;
  v2 = *(_DWORD *)hdsa;
  if ( i >= *(_DWORD *)hdsa )
    return 0;
  if ( i < v2 - 1 )
  {
    v3 = *((_DWORD *)hdsa + 3);
    LODWORD(v5) = v3 * (v2 - i - 1);
    memmove((void *)(*((_DWORD *)hdsa + 1) + i * v3), (const void *)(*((_DWORD *)hdsa + 1) + v3 * (i + 1)), v5);
    v2 = *(_DWORD *)hdsa;
  }
  *(_DWORD *)hdsa = v2 - 1;
  DSA_MaybeShrink(hdsa);
  return 1;
}
