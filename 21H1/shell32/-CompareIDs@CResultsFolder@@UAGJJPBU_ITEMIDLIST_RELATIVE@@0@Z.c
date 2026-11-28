/*
 * XREFs of ?CompareIDs@CResultsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69BB2300
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     _SHCompareResultFromInt@4 @ 0x6996B52D (_SHCompareResultFromInt@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ILExpungeRemovedHiddenIDs@4 @ 0x69A1E8C2 (_ILExpungeRemovedHiddenIDs@4.c)
 *     _ILRemoveHiddenID@8 @ 0x69A1E908 (_ILRemoveHiddenID@8.c)
 *     ?CompareIDsImpl@@YGJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x69AF2611 (-CompareIDsImpl@@YGJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?QueryFolderInterface@CResultsFolder@@UAGJKABU_GUID@@PAPAX@Z @ 0x69BB3950 (-QueryFolderInterface@CResultsFolder@@UAGJKABU_GUID@@PAPAX@Z.c)
 *     ?_GetFolderIndex@CResultsFolder@@CGIPBU_ITEMID_CHILD@@@Z @ 0x69BB4476 (-_GetFolderIndex@CResultsFolder@@CGIPBU_ITEMID_CHILD@@@Z.c)
 *     ?_GetPidlVersion@CResultsFolder@@CGIPBU_ITEMID_CHILD@@@Z @ 0x69BB4490 (-_GetPidlVersion@CResultsFolder@@CGIPBU_ITEMID_CHILD@@@Z.c)
 */

int __stdcall CResultsFolder::CompareIDs(
        CResultsFolder *this,
        int a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  int v4; // ebx
  unsigned int v5; // eax
  unsigned int v6; // edx
  int v7; // edi
  bool v8; // zf
  int v9; // eax
  ITEMIDLIST *v10; // ebx
  unsigned int PidlVersion; // esi
  unsigned int v12; // eax
  const struct _ITEMIDLIST_RELATIVE *v14; // [esp+0h] [ebp-28h]
  const struct _ITEMID_CHILD *v15; // [esp+0h] [ebp-28h]
  const struct _ITEMID_CHILD *v16; // [esp+0h] [ebp-28h]
  const struct _ITEMID_CHILD *v17; // [esp+0h] [ebp-28h]
  const struct _ITEMIDLIST_RELATIVE *v18; // [esp+4h] [ebp-24h]
  LPCITEMIDLIST pidl; // [esp+10h] [ebp-18h] BYREF
  unsigned __int16 *v20; // [esp+14h] [ebp-14h]
  unsigned __int16 *v21; // [esp+18h] [ebp-10h]
  LPVOID pv; // [esp+1Ch] [ebp-Ch] BYREF
  void *FolderIndex; // [esp+20h] [ebp-8h] BYREF

  v4 = a2 & 0x10000000;
  v21 = (unsigned __int16 *)a3;
  v20 = (unsigned __int16 *)a4;
  if ( (a2 & 0x10000000) == 0 )
  {
    v7 = CompareIDsImpl(
           a2,
           this != (CResultsFolder *)16 ? this : 0,
           (struct IShellFolder2 *)a3,
           (struct IShellFolder2 *)a4,
           v14,
           v18);
LABEL_14:
    v8 = v7 == 0;
    goto LABEL_15;
  }
  FolderIndex = (void *)CResultsFolder::_GetFolderIndex(v14);
  v5 = CResultsFolder::_GetFolderIndex(v15);
  v7 = SHCompareResultFromInt((int)FolderIndex - v5);
  if ( v7 )
    return v7;
  v7 = CResultsFolder::QueryFolderInterface(
         (CResultsFolder *)((char *)this + 16),
         v6,
         &_GUID_000214e6_0000_0000_c000_000000000046,
         &FolderIndex);
  v8 = v7 == 0;
  if ( v7 >= 0 )
  {
    v7 = SHILCloneFirst(v21, (int *)&pidl);
    if ( v7 >= 0 )
    {
      v9 = SHILCloneFirst(v20, (int *)&pv);
      v10 = (ITEMIDLIST *)pidl;
      v7 = v9;
      if ( v9 >= 0 )
      {
        if ( ILRemoveHiddenID(-1091633138, pidl, (const struct _ITEMIDLIST_RELATIVE *)0xBEEF000E) )
          ILExpungeRemovedHiddenIDs(v10, (const struct _ITEMIDLIST_RELATIVE *)0xBEEF000E);
        if ( ILRemoveHiddenID(-1091633138, (const ITEMIDLIST *)pv, (const struct _ITEMIDLIST_RELATIVE *)0xBEEF000E) )
          ILExpungeRemovedHiddenIDs((LPCITEMIDLIST)pv, (const struct _ITEMIDLIST_RELATIVE *)0xBEEF000E);
        v7 = (*(int (__thiscall **)(_DWORD, void *, int, ITEMIDLIST *, LPVOID))(*(_DWORD *)FolderIndex + 28))(
               *(_DWORD *)(*(_DWORD *)FolderIndex + 28),
               FolderIndex,
               a2,
               v10,
               pv);
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(v10);
      v4 = a2 & 0x10000000;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)FolderIndex + 8))(
      *(_DWORD *)(*(_DWORD *)FolderIndex + 8),
      FolderIndex);
    goto LABEL_14;
  }
LABEL_15:
  if ( v8 && a2 < 0 && !v4 )
  {
    PidlVersion = CResultsFolder::_GetPidlVersion(v16);
    v12 = CResultsFolder::_GetPidlVersion(v17);
    if ( PidlVersion )
    {
      if ( v12 )
        return SHCompareResultFromInt(PidlVersion - v12);
    }
  }
  return v7;
}
