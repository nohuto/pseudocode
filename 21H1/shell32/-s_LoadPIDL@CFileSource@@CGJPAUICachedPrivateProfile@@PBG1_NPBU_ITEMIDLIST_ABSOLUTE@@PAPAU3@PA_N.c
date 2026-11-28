/*
 * XREFs of ?s_LoadPIDL@CFileSource@@CGJPAUICachedPrivateProfile@@PBG1_NPBU_ITEMIDLIST_ABSOLUTE@@PAPAU3@PA_N@Z @ 0x69CFA945
 * Callers:
 *     ?s_LoadFromProfile@CFileSource@@SGJPAUICachedPrivateProfile@@PAPAV1@@Z @ 0x69CFA79E (-s_LoadFromProfile@CFileSource@@SGJPAUICachedPrivateProfile@@PAPAV1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILCombine@8 @ 0x6993F810 (_ILCombine@8.c)
 *     _ILLoadFromStreamEx@8 @ 0x69AAB7F0 (_ILLoadFromStreamEx@8.c)
 *     ?s_LoadPIDLFromPath@CFileSource@@CGJPAUICachedPrivateProfile@@PBG1_NPAPAU_ITEMIDLIST_ABSOLUTE@@PA_N@Z @ 0x69CFA9D9 (-s_LoadPIDLFromPath@CFileSource@@CGJPAUICachedPrivateProfile@@PBG1_NPAPAU_ITEMIDLIST_ABSOLUTE@@P.c)
 */

HRESULT __userpurge CFileSource::s_LoadPIDL@<eax>(
        ITEMIDLIST *a1@<edx>,
        int a2@<ecx>,
        struct ICachedPrivateProfile *a3,
        unsigned __int16 *a4,
        LPCITEMIDLIST pidl1,
        unsigned __int16 *a6,
        const struct _ITEMIDLIST_ABSOLUTE *a7,
        struct _ITEMIDLIST_ABSOLUTE **a8,
        bool *a9)
{
  HRESULT v9; // esi
  LPITEMIDLIST v10; // eax
  LPITEMIDLIST v12; // [esp-4h] [ebp-30h]
  struct _ITEMIDLIST_ABSOLUTE **v13; // [esp+0h] [ebp-2Ch]
  bool *v14; // [esp+4h] [ebp-28h]
  PROPVARIANT pvar; // [esp+10h] [ebp-1Ch] BYREF
  int v16; // [esp+20h] [ebp-Ch]
  LPITEMIDLIST pidl; // [esp+24h] [ebp-8h] BYREF

  *(_DWORD *)a6 = 0;
  pidl = a1;
  v16 = a2;
  if ( a7 )
    *(_BYTE *)a7 = 1;
  if ( (*(int (__thiscall **)(_DWORD, int, ITEMIDLIST *, struct ICachedPrivateProfile *, int, int, PROPVARIANT *))(*(_DWORD *)a2 + 20))(
         *(_DWORD *)(*(_DWORD *)a2 + 20),
         a2,
         a1,
         a3,
         1,
         66,
         &pvar) < 0 )
    return CFileSource::s_LoadPIDLFromPath(a3, a4, a6, (bool)a7, v13, v14);
  v9 = ILLoadFromStreamEx(pvar.pStream, &pidl);
  if ( v9 >= 0 )
  {
    v10 = ILCombine(pidl1, pidl);
    v12 = pidl;
    *(_DWORD *)a6 = v10;
    CoTaskMemFree(v12);
  }
  PropVariantClear(&pvar);
  return v9;
}
