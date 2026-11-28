/*
 * XREFs of ?GetItemFolder@@YGJPAVCFolder@@PBU_ITEMIDLIST_RELATIVE@@PAPAV1@@Z @ 0x69CC7963
 * Callers:
 *     ?Init@CFolderItem@@QAEJPAVCFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69CC7B0D (-Init@CFolderItem@@QAEJPAVCFolder@@PBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     _ILRemoveLastID@4 @ 0x6993B480 (_ILRemoveLastID@4.c)
 *     _ILCombine@8 @ 0x6993F810 (_ILCombine@8.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?CFolder_Create2@@YGJPAUHWND__@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@PAPAVCFolder@@@Z @ 0x69977449 (-CFolder_Create2@@YGJPAUHWND__@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@PAPAVCFolder@@@Z.c)
 */

int __userpurge GetItemFolder@<eax>(
        ITEMIDLIST *a1@<edx>,
        int a2@<ecx>,
        struct CFolder *a3,
        const struct _ITEMIDLIST_RELATIVE *a4,
        struct CFolder **a5)
{
  int v6; // esi
  const ITEMIDLIST *v7; // eax
  ITEMIDLIST *v8; // ebx
  struct IShellFolder *v10; // [esp+0h] [ebp-14h]
  struct CFolder **v11; // [esp+4h] [ebp-10h]
  LPITEMIDLIST pidl; // [esp+Ch] [ebp-8h] BYREF
  LPCITEMIDLIST pidl1; // [esp+10h] [ebp-4h] BYREF

  pidl = a1;
  v6 = 0;
  *(_DWORD *)a3 = 0;
  if ( ILFindLastID(a1) == pidl )
  {
    *(_DWORD *)a3 = a2;
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 48));
  }
  else
  {
    v6 = SHILClone(&pidl, &pidl->mkid.cb, 0);
    if ( v6 < 0 )
    {
LABEL_10:
      *(_DWORD *)a3 = 0;
      return v6;
    }
    pidl1 = 0;
    ILRemoveLastID(pidl);
    v6 = SHILClone(&pidl1, *(unsigned __int16 **)(a2 + 64), v6);
    if ( v6 >= 0 )
    {
      v7 = ILCombine(pidl1, pidl);
      v8 = (ITEMIDLIST *)v7;
      if ( v7 )
      {
        v6 = CFolder_Create2(v7, 0, 0, a3, v10, v11);
        CoTaskMemFree(v8);
      }
      CoTaskMemFree((LPVOID)pidl1);
    }
    CoTaskMemFree(pidl);
  }
  if ( v6 < 0 )
    goto LABEL_10;
  return v6;
}
