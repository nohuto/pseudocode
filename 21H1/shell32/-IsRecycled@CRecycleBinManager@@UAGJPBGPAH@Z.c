/*
 * XREFs of ?IsRecycled@CRecycleBinManager@@UAGJPBGPAH@Z @ 0x6991A770
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CRecycleBinBase@@UAGKXZ @ 0x6991A7E0 (-Release@CRecycleBinBase@@UAGKXZ.c)
 *     ?IsRecycled@CRecycleBinBase@@UAGJPBGPAH@Z @ 0x6991A840 (-IsRecycled@CRecycleBinBase@@UAGJPBGPAH@Z.c)
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AAEJPBGPAPAUIRecycleBin@@@Z @ 0x6991A8DD (-_DiscoverRecycleBin@CRecycleBinManager@@AAEJPBGPAPAUIRecycleBin@@@Z.c)
 */

int __stdcall CRecycleBinManager::IsRecycled(CRecycleBinManager *this, const unsigned __int16 *pszFile2, int *a3)
{
  int v3; // ebx
  CRecycleBinBase *v4; // esi
  int (__stdcall *v5)(CRecycleBinBase *__hidden, LPCWSTR, int *); // ebx
  int IsRecycled; // eax
  unsigned int (__stdcall *v7)(CRecycleBinBase *__hidden); // edi
  CRecycleBinBase *v9; // [esp+8h] [ebp-4h] BYREF

  if ( a3 )
    *a3 = 0;
  v3 = CRecycleBinManager::_DiscoverRecycleBin(this, pszFile2, &v9);
  if ( v3 >= 0 )
  {
    v4 = v9;
    v5 = *(int (__stdcall **)(CRecycleBinBase *__hidden, LPCWSTR, int *))(*(_DWORD *)v9 + 56);
    if ( v5 == CRecycleBinBase::IsRecycled )
      IsRecycled = CRecycleBinBase::IsRecycled(v9, pszFile2, a3);
    else
      IsRecycled = ((int (__thiscall *)(_DWORD, CRecycleBinBase *, const unsigned __int16 *, int *))v5)(
                     *(_DWORD *)(*(_DWORD *)v9 + 56),
                     v9,
                     pszFile2,
                     a3);
    v3 = IsRecycled;
    v7 = *(unsigned int (__stdcall **)(CRecycleBinBase *__hidden))(*(_DWORD *)v4 + 8);
    if ( v7 == CRecycleBinBase::Release )
      CRecycleBinBase::Release(v4);
    else
      ((void (__thiscall *)(_DWORD, CRecycleBinBase *))v7)(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return v3;
}
