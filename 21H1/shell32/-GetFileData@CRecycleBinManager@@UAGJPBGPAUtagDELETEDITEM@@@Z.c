/*
 * XREFs of ?GetFileData@CRecycleBinManager@@UAGJPBGPAUtagDELETEDITEM@@@Z @ 0x69B98680
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AAEJPBGPAPAUIRecycleBin@@@Z @ 0x6991A8DD (-_DiscoverRecycleBin@CRecycleBinManager@@AAEJPBGPAPAUIRecycleBin@@@Z.c)
 */

int __stdcall CRecycleBinManager::GetFileData(LPCWSTR *this, WCHAR *pszFirst, struct tagDELETEDITEM *a3)
{
  int v3; // ebx
  struct IRecycleBin *v4; // edi
  struct IRecycleBin *v6; // [esp+4h] [ebp-4h] BYREF

  v3 = -2147024809;
  if ( a3 )
  {
    memset(a3, 0, 0x18u);
    v3 = CRecycleBinManager::_DiscoverRecycleBin(this, pszFirst, &v6);
    if ( v3 >= 0 )
    {
      v4 = v6;
      v3 = (*(int (__thiscall **)(_DWORD, struct IRecycleBin *, WCHAR *, struct tagDELETEDITEM *))(*(_DWORD *)v6 + 16))(
             *(_DWORD *)(*(_DWORD *)v6 + 16),
             v6,
             pszFirst,
             a3);
      (*(void (__thiscall **)(_DWORD, struct IRecycleBin *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
    }
  }
  return v3;
}
