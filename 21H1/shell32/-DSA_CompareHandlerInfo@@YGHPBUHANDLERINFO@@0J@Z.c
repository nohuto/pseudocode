/*
 * XREFs of ?DSA_CompareHandlerInfo@@YGHPBUHANDLERINFO@@0J@Z @ 0x69BAFEAD
 * Callers:
 *     ?Search@?$CDSA_Base@UHANDLERINFO@@@@QBEHPBUHANDLERINFO@@HP6GH00J@ZJI@Z @ 0x69BB0072 (-Search@-$CDSA_Base@UHANDLERINFO@@@@QBEHPBUHANDLERINFO@@HP6GH00J@ZJI@Z.c)
 * Callees:
 *     _SHCompareIDsFull@16 @ 0x69966CF0 (_SHCompareIDsFull@16.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __stdcall DSA_CompareHandlerInfo(const struct HANDLERINFO *a1, const struct HANDLERINFO *a2, char a3)
{
  int result; // eax
  size_t v4; // [esp-4h] [ebp-10h]
  int v5; // [esp+8h] [ebp-4h] BYREF

  result = *((_DWORD *)a1 + 10) - *((_DWORD *)a2 + 10);
  v5 = result;
  if ( !result && (a3 & 2) != 0 )
  {
    LODWORD(v4) = 16;
    result = memcmp((char *)a1 + 8, (char *)a2 + 8, v4);
    v5 = result;
  }
  if ( !result && (a3 & 1) != 0 )
  {
    if ( *(_DWORD *)a1 )
    {
      if ( *(_DWORD *)a2 )
        return StrCmpICW(*(LPCWSTR *)a1, *(LPCWSTR *)a2);
    }
    else if ( !*(_DWORD *)a2 )
    {
      SHCompareIDsFull(
        0x10000000,
        *((struct IShellFolder **)a1 + 1),
        *((struct IShellFolder **)a2 + 1),
        (const struct _ITEMIDLIST_RELATIVE *)&v5);
      return v5;
    }
    return 2 * (*(_DWORD *)a1 != 0) - 1;
  }
  return result;
}
