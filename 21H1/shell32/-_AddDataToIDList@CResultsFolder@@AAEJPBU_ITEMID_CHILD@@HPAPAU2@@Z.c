/*
 * XREFs of ?_AddDataToIDList@CResultsFolder@@AAEJPBU_ITEMID_CHILD@@HPAPAU2@@Z @ 0x69BB41A0
 * Callers:
 *     ?AddFolderItem@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@KPAPAU2@@Z @ 0x69BB1E70 (-AddFolderItem@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@KPAPAU2@@Z.c)
 *     ?RemoveFolderItem@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@K@Z @ 0x69BB3C80 (-RemoveFolderItem@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@K@Z.c)
 *     ?SetNameOf@CResultsFolder@@UAGJPAUHWND__@@PBU_ITEMID_CHILD@@PBGKPAPAU3@@Z @ 0x69BB3FB0 (-SetNameOf@CResultsFolder@@UAGJPAUHWND__@@PBU_ITEMID_CHILD@@PBGKPAPAU3@@Z.c)
 *     ?UpdateFolderItem@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@K0K@Z @ 0x69BB40F0 (-UpdateFolderItem@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@K0K@Z.c)
 * Callees:
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x6992B8A9 (-ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     _ILExpungeRemovedHiddenIDs@4 @ 0x69A1E8C2 (_ILExpungeRemovedHiddenIDs@4.c)
 *     _ILRemoveHiddenID@8 @ 0x69A1E908 (_ILRemoveHiddenID@8.c)
 *     ?ILCloneWithHiddenID@@YGJPBU_ITEMIDLIST_RELATIVE@@PBU_HIDDENITEMID@@PAPAU1@@Z @ 0x69A37DE3 (-ILCloneWithHiddenID@@YGJPBU_ITEMIDLIST_RELATIVE@@PBU_HIDDENITEMID@@PAPAU1@@Z.c)
 *     ?GetFolder@CResultsFolder@@UAGJKPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BB2B40 (-GetFolder@CResultsFolder@@UAGJKPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __thiscall CResultsFolder::_AddDataToIDList(
        CResultsFolder *this,
        ITEMIDLIST *a2,
        unsigned int a3,
        struct _ITEMID_CHILD **a4)
{
  ITEMIDLIST *v4; // edi
  const struct _HIDDENITEMID *v5; // eax
  int Folder; // ebx
  int v7; // eax
  _WORD *v8; // esi
  CResultsFolder *v9; // eax
  void *v11; // [esp-8h] [ebp-28h]
  size_t v12; // [esp-4h] [ebp-24h]
  unsigned int v13; // [esp+0h] [ebp-20h]
  const struct _HIDDENITEMID *v14; // [esp+0h] [ebp-20h]
  void **v15; // [esp+4h] [ebp-1Ch]
  struct _ITEMIDLIST_RELATIVE **v16; // [esp+4h] [ebp-1Ch]
  int Size; // [esp+Ch] [ebp-14h]
  HLOCAL hMem; // [esp+14h] [ebp-Ch] BYREF
  CResultsFolder *v19; // [esp+18h] [ebp-8h]
  void *Src; // [esp+1Ch] [ebp-4h] BYREF

  v19 = this;
  v4 = 0;
  *a4 = 0;
  v5 = ILFindHiddenIDOn(-1091633138, a2, (const struct _ITEMIDLIST_RELATIVE *)a2, (int)this);
  if ( !v5 || *((_DWORD *)v5 + 1) != a3 )
  {
    Src = 0;
    if ( v5 )
    {
      v7 = SHILCloneFirst(&a2->mkid.cb, (int *)&Src);
      v4 = (ITEMIDLIST *)Src;
      Folder = v7;
      if ( v7 < 0 )
      {
LABEL_13:
        CoTaskMemFree(v4);
        return Folder;
      }
      if ( ILRemoveHiddenID(-1091633138, (const ITEMIDLIST *)Src, (const struct _ITEMIDLIST_RELATIVE *)a2) )
        ILExpungeRemovedHiddenIDs(v4, (const struct _ITEMIDLIST_RELATIVE *)a2);
      a2 = v4;
    }
    Folder = CResultsFolder::GetFolder((CResultsFolder *)((char *)v19 + 32), a3, (struct _ITEMIDLIST_ABSOLUTE **)&Src);
    if ( Folder >= 0 )
    {
      Size = ILGetSizeAndDepth((unsigned __int16 *)Src, 0);
      Folder = CTLocalAllocPolicy::Alloc(64, (void *)(Size + 10), &hMem, v13, v15);
      if ( Folder >= 0 )
      {
        v8 = hMem;
        LODWORD(v12) = Size;
        v11 = Src;
        *(_WORD *)hMem = Size + 10;
        v9 = v19;
        ++*((_DWORD *)v19 + 26);
        v8[1] = *((_DWORD *)v9 + 26);
        *((_DWORD *)v8 + 1) = -1091633138;
        v8[4] = a3;
        memcpy(v8 + 5, v11, v12);
        Folder = ILCloneWithHiddenID(v8, &a2->mkid.cb, (void **)a4, v14, v16);
        LocalFree(v8);
      }
      CoTaskMemFree(Src);
    }
    goto LABEL_13;
  }
  return SHILCloneFirst(&a2->mkid.cb, (int *)a4);
}
