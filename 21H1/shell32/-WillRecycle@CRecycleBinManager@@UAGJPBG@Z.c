/*
 * XREFs of ?WillRecycle@CRecycleBinManager@@UAGJPBG@Z @ 0x69B98EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AAEJPBGPAPAUIRecycleBin@@@Z @ 0x6991A8DD (-_DiscoverRecycleBin@CRecycleBinManager@@AAEJPBGPAPAUIRecycleBin@@@Z.c)
 */

int __stdcall CRecycleBinManager::WillRecycle(LPCWSTR *this, WCHAR *pszFirst)
{
  int v2; // ebx
  struct IRecycleBin *v3; // edi
  struct IRecycleBin *v5; // [esp+4h] [ebp-4h] BYREF

  v2 = -2144927690;
  if ( !SHRestrictionLookup(
          1073741940,
          0,
          &dword_69803420,
          &g_rgRestrictionItemValues,
          156,
          &g_lRestrictionsVersionNumber) )
  {
    v2 = CRecycleBinManager::_DiscoverRecycleBin(this, pszFirst, &v5);
    if ( v2 >= 0 )
    {
      v3 = v5;
      v2 = (*(int (__thiscall **)(_DWORD, struct IRecycleBin *, WCHAR *))(*(_DWORD *)v5 + 64))(
             *(_DWORD *)(*(_DWORD *)v5 + 64),
             v5,
             pszFirst);
      (*(void (__thiscall **)(_DWORD, struct IRecycleBin *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
    }
  }
  return v2;
}
