/*
 * XREFs of ?AddToBackIconTable@CIconCache@@QAEJPBUADDICONSINFO@@PAH@Z @ 0x6991BE92
 * Callers:
 *     _AddToBackIconTable@8 @ 0x6991BE52 (_AddToBackIconTable@8.c)
 * Callees:
 *     _SHFullIDListFromFolderAndRelativeItem@12 @ 0x6991542C (_SHFullIDListFromFolderAndRelativeItem@12.c)
 *     ?AddToIconTable@CIconCache@@QAEJPAVCNonFileTable@@PBGHIH@Z @ 0x6991BB92 (-AddToIconTable@CIconCache@@QAEJPAVCNonFileTable@@PBGHIH@Z.c)
 *     ?AddSparseIcon@CIconCache@@QAEHPBUADDICONSINFO@@HPBGHI@Z @ 0x6991BF84 (-AddSparseIcon@CIconCache@@QAEHPBUADDICONSINFO@@HPBGHI@Z.c)
 *     ?ConvertGILtoRE@CRecoveryTable@@SGII@Z @ 0x6991C191 (-ConvertGILtoRE@CRecoveryTable@@SGII@Z.c)
 *     ?IconCache_GetOriginalIconInfo@@YGHPAUHICON__@@PAUORIGINALICONINFO@@@Z @ 0x6996C9E3 (-IconCache_GetOriginalIconInfo@@YGHPAUHICON__@@PAUORIGINALICONINFO@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CIconCache::AddToBackIconTable(CIconCache *this, const struct ADDICONSINFO *a2, int *a3)
{
  unsigned int v3; // eax
  char v4; // cl
  int v5; // ebx
  unsigned int v6; // esi
  CIconCache *v7; // esi
  int v9; // eax
  int v10; // esi
  HRESULT v11; // eax
  const unsigned __int16 *v12; // [esp-Ch] [ebp-244h]
  int v13; // [esp-8h] [ebp-240h]
  unsigned int v14; // [esp-4h] [ebp-23Ch]
  unsigned int v15; // [esp-4h] [ebp-23Ch]
  unsigned int v16; // [esp+0h] [ebp-238h]
  HICON v17; // [esp+0h] [ebp-238h]
  struct ORIGINALICONINFO *v18; // [esp+4h] [ebp-234h]
  CIconCache *v19; // [esp+10h] [ebp-228h]
  LPVOID pv; // [esp+14h] [ebp-224h] BYREF
  int v21; // [esp+18h] [ebp-220h]
  int *v22; // [esp+1Ch] [ebp-21Ch]
  char v23; // [esp+20h] [ebp-218h] BYREF
  int v24; // [esp+228h] [ebp-10h]
  int v25; // [esp+22Ch] [ebp-Ch]

  v22 = a3;
  v19 = g_pIconCache;
  v21 = -2147467259;
  v3 = CRecoveryTable::ConvertGILtoRE(v16);
  v5 = *a3;
  v6 = v3;
  if ( *a3 >= 0 )
  {
    v7 = v19;
    goto LABEL_6;
  }
  if ( (v4 & 8) == 0 || (v4 & 0x20) != 0 )
  {
    v14 = v3 | 1;
    v13 = *((_DWORD *)a2 + 3);
    v12 = (const unsigned __int16 *)*((_DWORD *)a2 + 2);
LABEL_4:
    v7 = v19;
    v5 = CIconCache::AddSparseIcon(v19, a2, 1, v12, v13, v14);
    goto LABEL_5;
  }
  v9 = IconCache_GetOriginalIconInfo(v17, v18) - 1;
  if ( !v9 )
  {
    v10 = v6 | 1;
    if ( v25 )
      v10 |= 0x10u;
    v14 = v10;
    v13 = v24;
    v12 = (const unsigned __int16 *)&v23;
    goto LABEL_4;
  }
  if ( v9 == 1 )
  {
    v5 = v24;
  }
  else
  {
    v11 = SHFullIDListFromFolderAndRelativeItem(*((IUnknown **)a2 + 6), *((LPCITEMIDLIST *)a2 + 7), (LPITEMIDLIST *)&pv);
    v21 = v11;
    if ( v11 >= 0 )
    {
      v15 = v6 | 2;
      v7 = v19;
      v5 = CIconCache::AddSparseIcon(v19, a2, 1, (const unsigned __int16 *)pv, *((_DWORD *)a2 + 4), v15);
      CoTaskMemFree(pv);
      goto LABEL_5;
    }
    if ( v11 != -2147024882 )
    {
      v14 = v6 | 3;
      v13 = 0;
      v12 = 0;
      goto LABEL_4;
    }
  }
  v7 = v19;
LABEL_5:
  if ( v5 < 0 )
    return v21;
LABEL_6:
  *v22 = v5;
  if ( (*((_BYTE *)a2 + 20) & 0x10) != 0 )
    return 0;
  else
    return CIconCache::AddToIconTable(
             v7,
             (CIconCache *)((char *)v7 + 12),
             *((const unsigned __int16 *(__stdcall **)(struct _HashTable **, const unsigned __int16 *))a2 + 2),
             *((_DWORD *)a2 + 3),
             *((_DWORD *)a2 + 5),
             v5);
}
