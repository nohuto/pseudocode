/*
 * XREFs of _CloneIDListArray@16 @ 0x69957B7D
 * Callers:
 *     ?Initialize@CDefFolderMenu@@QAEJPBUDEFCONTEXTMENU@@@Z @ 0x698FF2F8 (-Initialize@CDefFolderMenu@@QAEJPBUDEFCONTEXTMENU@@@Z.c)
 *     ?Init@CEnumIDListArrayBase@@QAEJPBQBU_ITEMIDLIST_RELATIVE@@II@Z @ 0x69A40F8F (-Init@CEnumIDListArrayBase@@QAEJPBQBU_ITEMIDLIST_RELATIVE@@II@Z.c)
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AAEXPAUIShellFolder@@PBQBU_ITEMID_CHILD@@IPAXPBGPAUHDROP__@@@Z @ 0x69C0ACF7 (-_MoveSelectIcons@CFSDropTargetHelper@@AAEXPAUIShellFolder@@PBQBU_ITEMID_CHILD@@IPAXPBGPAUHDROP_.c)
 * Callees:
 *     _FreeIDListArrayChild@8 @ 0x698FF9C8 (_FreeIDListArrayChild@8.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 */

int __fastcall CloneIDListArray(unsigned int a1, int a2, unsigned int *a3, unsigned int *a4)
{
  unsigned int v4; // edi
  int v5; // esi
  int v6; // eax
  unsigned int v7; // ecx
  unsigned int i; // ebx
  int v9; // eax
  const struct _ITEMIDLIST_RELATIVE *v11; // [esp+0h] [ebp-1Ch]
  void **v12; // [esp+4h] [ebp-18h]
  void *v13; // [esp+10h] [ebp-Ch] BYREF
  unsigned int v14; // [esp+14h] [ebp-8h] BYREF
  LPVOID pv; // [esp+18h] [ebp-4h]

  v4 = a1;
  if ( a1 && a2 )
  {
    pv = 0;
    v14 = 0;
    v5 = ULongLongToULong(4LL * a1, (unsigned int *)&v13);
    if ( v5 < 0 )
    {
      v7 = 0;
    }
    else
    {
      v6 = CTCoAllocPolicy::Alloc((IMalloc *)1, v5, __PAIR64__(&v14, (unsigned int)v13), (unsigned int)v11, v12);
      v7 = v14;
      v5 = v6;
      pv = (LPVOID)v14;
    }
    for ( i = 0; i < v4; ++i )
    {
      if ( v5 < 0 )
        break;
      v9 = SHILClone(v11, (struct _ITEMIDLIST_RELATIVE **)v12);
      v7 = (unsigned int)pv;
      v5 = v9;
      if ( v9 < 0 )
      {
        FreeIDListArrayChild((LPVOID *)pv, i);
        v7 = 0;
        pv = 0;
      }
    }
  }
  else
  {
    v7 = 0;
    v5 = 1;
  }
  *a4 = v7;
  if ( v5 < 0 )
    v4 = 0;
  *a3 = v4;
  return v5;
}
