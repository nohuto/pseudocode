/*
 * XREFs of ?Skip@CEnumFolderItemsMultiLevel@@UEAAJK@Z @ 0x18054D3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ @ 0x18054D4A8 (-_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ.c)
 */

__int64 __fastcall CEnumFolderItemsMultiLevel::Skip(CEnumFolderItemsMultiLevel *this, int a2)
{
  unsigned int v3; // edi

  v3 = a2 + *((_DWORD *)this + 6);
  if ( v3 >= CFolderItemsMultiLevel::_GetHDPACount(*((CFolderItemsMultiLevel **)this + 2)) )
    return 1LL;
  *((_DWORD *)this + 6) = v3;
  return 0LL;
}
