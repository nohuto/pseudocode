/*
 * XREFs of _SHOpenFolderAndSelectItems@16 @ 0x69A75220
 * Callers:
 *     _SHOpenFolderAndSelectItems@16 @ 0x69A75220 (_SHOpenFolderAndSelectItems@16.c)
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AAEJH@Z @ 0x69B32624 (-_OpenFileLocation@COpenFileLocationMenu@@AAEJH@Z.c)
 *     ?OpenContainingFolder@CResultsFolderViewCB@@QAEJXZ @ 0x69BB37E1 (-OpenContainingFolder@CResultsFolderViewCB@@QAEJXZ.c)
 *     ?SHFindLinkTarget@@YGJPAUHWND__@@PAUIShellLinkW@@K@Z @ 0x69C49B80 (-SHFindLinkTarget@@YGJPAUHWND__@@PAUIShellLinkW@@K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     _ILRemoveLastID@4 @ 0x6993B480 (_ILRemoveLastID@4.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_01adee06db5a4eebd69b039dad2ba595___ @ 0x69989BEA (Windows--Internal--ComTaskPool--RunSynchronousTaskOnMTA__lambda_01adee06db5a4eebd69b039dad2ba595.c)
 *     ?IsPPIEdition@@YG_NXZ @ 0x6998A641 (-IsPPIEdition@@YG_NXZ.c)
 *     ?SHOpenOrGetFolderView@@YGJHPBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z @ 0x69A738C0 (-SHOpenOrGetFolderView@@YGJHPBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z.c)
 *     _SHOpenFolderAndSelectItems@16 @ 0x69A75220 (_SHOpenFolderAndSelectItems@16.c)
 */

HRESULT __stdcall SHOpenFolderAndSelectItems(LPCITEMIDLIST pidlFolder, UINT cidl, LPCITEMIDLIST *apidl, DWORD dwFlags)
{
  int v4; // esi
  int FolderView; // edi
  int v6; // ecx
  int v7; // ebx
  UINT v8; // ecx
  LPCITEMIDLIST v9; // esi
  int (__thiscall *v10)(_DWORD, LPCITEMIDLIST, LPITEMIDLIST, int); // edi
  LPITEMIDLIST ID; // eax
  int v12; // eax
  const struct _GUID *v14; // [esp+0h] [ebp-30h]
  void **v15; // [esp+4h] [ebp-2Ch]
  LPITEMIDLIST pidl; // [esp+10h] [ebp-20h] BYREF
  _DWORD v17[3]; // [esp+14h] [ebp-1Ch] BYREF
  LPCITEMIDLIST v18; // [esp+20h] [ebp-10h] BYREF
  LPCITEMIDLIST v19; // [esp+24h] [ebp-Ch] BYREF
  LPCITEMIDLIST *v20; // [esp+28h] [ebp-8h] BYREF

  v19 = pidlFolder;
  v20 = apidl;
  if ( cidl )
  {
    if ( IsPPIEdition() )
    {
      v17[0] = &v19;
      v17[1] = &cidl;
      v17[2] = &v20;
      return Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_01adee06db5a4eebd69b039dad2ba595___(v17);
    }
    else
    {
      FolderView = SHOpenOrGetFolderView((void *)v19, (dwFlags & 2) != 0 ? 8 : 1, v6, (void **)&v18, v14, v15);
      if ( FolderView >= 0 )
      {
        v7 = 29;
        if ( (dwFlags & 1) != 0 && cidl == 1 )
          v7 = 31;
        v8 = 0;
        for ( pidl = 0; v8 < cidl; pidl = (LPITEMIDLIST)v8 )
        {
          v9 = v18;
          v10 = *(int (__thiscall **)(_DWORD, LPCITEMIDLIST, LPITEMIDLIST, int))(*(_DWORD *)&v18->mkid.cb + 56);
          ID = ILFindLastID(v20[v8]);
          v12 = v10(v10, v9, ID, v7);
          v7 = 1;
          FolderView = v12;
          v8 = (UINT)&pidl->mkid.cb + 1;
        }
        (*(void (__thiscall **)(_DWORD, LPCITEMIDLIST))(*(_DWORD *)&v18->mkid.cb + 8))(
          *(_DWORD *)(*(_DWORD *)&v18->mkid.cb + 8),
          v18);
      }
    }
  }
  else
  {
    FolderView = SHILClone(&pidl, &pidlFolder->mkid.cb, v4);
    if ( FolderView >= 0 )
    {
      ILRemoveLastID(pidl);
      v18 = ILFindLastID(v19);
      FolderView = SHOpenFolderAndSelectItems(pidl, 1u, &v18, dwFlags);
      CoTaskMemFree(pidl);
    }
  }
  return FolderView;
}
