/*
 * XREFs of ?ParseName@CFolder@@UAGJPAGPAPAUFolderItem@@@Z @ 0x69CCB740
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     _ILCombine@8 @ 0x6993F810 (_ILCombine@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CFolderItem_Create@@YGJPAVCFolder@@PBU_ITEMID_CHILD@@PAPAUFolderItem@@@Z @ 0x69CC770F (-CFolderItem_Create@@YGJPAVCFolder@@PBU_ITEMID_CHILD@@PAPAUFolderItem@@@Z.c)
 *     ?CFolderItem_CreateFromIDList@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAUFolderItem@@@Z @ 0x69CC777E (-CFolderItem_CreateFromIDList@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAUFolderItem@@@Z.c)
 */

int __userpurge CFolder::ParseName@<eax>(
        const struct _ITEMID_CHILD *a1@<esi>,
        CFolder *this,
        unsigned __int16 *a3,
        struct FolderItem **a4)
{
  int v5; // esi
  int (__thiscall *v6)(_DWORD, _DWORD, _DWORD, _DWORD, unsigned __int16 *, _DWORD, LPCITEMIDLIST *, _DWORD); // ecx
  bool v7; // zf
  const struct _ITEMID_CHILD *ID; // eax
  ITEMIDLIST *v9; // eax
  struct FolderItem **v11; // [esp+0h] [ebp-14h]
  ITEMIDLIST *pv; // [esp+8h] [ebp-Ch]
  LPCITEMIDLIST pidl; // [esp+Ch] [ebp-8h] BYREF

  if ( !a4 )
    return -2147024809;
  *a4 = 0;
  if ( *((_DWORD *)this + 3) )
    return -2147024891;
  v6 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, unsigned __int16 *, _DWORD, LPCITEMIDLIST *, _DWORD))(**((_DWORD **)this + 13) + 12);
  v5 = v6(v6, *((_DWORD *)this + 13), *((_DWORD *)this + 18), 0, a3, 0, &pidl, 0);
  v7 = v5 == 0;
  if ( v5 >= 0 )
  {
    ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl);
    if ( ID == (const struct _ITEMID_CHILD *)pidl )
    {
      v5 = CFolderItem_Create(ID, this, (void **)a4, a1, v11);
    }
    else
    {
      v9 = ILCombine(*((LPCITEMIDLIST *)this + 16), pidl);
      pv = v9;
      if ( v9 )
      {
        CFolderItem_CreateFromIDList(v9, *((HWND *)this + 18), v5, (void **)a4, a1, v11);
        CoTaskMemFree(pv);
      }
      else
      {
        v5 = -2147024882;
      }
    }
    CoTaskMemFree((LPVOID)pidl);
    v7 = v5 == 0;
  }
  if ( !v7 )
  {
    *a4 = 0;
    return 1;
  }
  return v5;
}
