/*
 * XREFs of ?GetRecycleBin@CRecycleBinManager@@UAGJPBGABU_GUID@@PAPAX@Z @ 0x69B98780
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AAEJPBGPAPAUIRecycleBin@@@Z @ 0x6991A8DD (-_DiscoverRecycleBin@CRecycleBinManager@@AAEJPBGPAPAUIRecycleBin@@@Z.c)
 */

HRESULT __stdcall CRecycleBinManager::GetRecycleBin(
        CRecycleBinManager *this,
        WCHAR *pszFirst,
        const struct _GUID *riid,
        void **ppv)
{
  int v4; // ebx
  struct IRecycleBin *v5; // edi
  struct IRecycleBin *v7; // [esp+4h] [ebp-4h] BYREF

  *ppv = 0;
  if ( !pszFirst )
    return QISearch(this, &stru_69803CA0, riid, ppv);
  v4 = CRecycleBinManager::_DiscoverRecycleBin((LPCWSTR *)this, pszFirst, &v7);
  if ( v4 >= 0 )
  {
    v5 = v7;
    v4 = (**(int (__thiscall ***)(_DWORD, struct IRecycleBin *, const struct _GUID *, void **))v7)(
           **(_DWORD **)v7,
           v7,
           riid,
           ppv);
    (*(void (__thiscall **)(_DWORD, struct IRecycleBin *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v4;
}
