/*
 * XREFs of ?ReparseItemArrayFromFolder@@YGJPAUIShellFolder@@PBQBU_ITEMID_CHILD@@I0HPAPAPAU2@@Z @ 0x69C08836
 * Callers:
 *     ?MoveAndPositionItems@@YGXPAUIFolderView2@@PAUIShellFolder@@PBQBU_ITEMID_CHILD@@IPAUIDataObject@@PBUtagPOINT@@H@Z @ 0x69C083D0 (-MoveAndPositionItems@@YGXPAUIFolderView2@@PAUIShellFolder@@PBQBU_ITEMID_CHILD@@IPAUIDataObject@.c)
 * Callees:
 *     _FreeIDListArrayChild@8 @ 0x698FF9C8 (_FreeIDListArrayChild@8.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?ReparseRelativeIDListInternal@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@0W4ReparseRelativeIdListFlags@@PAUIBindCtx@@PAPAU2@@Z @ 0x6993F130 (-ReparseRelativeIDListInternal@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@0W4Repars.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 */

int __userpurge ReparseItemArrayFromFolder@<eax>(
        unsigned __int16 **a1@<edx>,
        _DWORD **a2@<ecx>,
        struct IShellFolder *a3,
        const struct _ITEMID_CHILD **a4,
        unsigned int a5,
        struct IShellFolder *a6,
        int a7,
        struct _ITEMID_CHILD ***a8)
{
  int v9; // esi
  int v10; // ecx
  struct IShellFolder *v11; // eax
  char *v12; // edi
  unsigned int v14; // [esp+0h] [ebp-20h]
  void **v15; // [esp+4h] [ebp-1Ch]
  LPVOID pv; // [esp+10h] [ebp-10h] BYREF
  void *v17[2]; // [esp+14h] [ebp-Ch] BYREF
  _DWORD **v18; // [esp+1Ch] [ebp-4h]

  v18 = a2;
  pv = 0;
  v9 = ULongLongToULong(4LL * (unsigned int)a3, (unsigned int *)v17);
  if ( v9 >= 0 )
  {
    v9 = CTCoAllocPolicy::Alloc((IMalloc *)1, v9, __PAIR64__(&pv, (unsigned int)v17[0]), v14, v15);
    if ( v9 >= 0 )
    {
      v11 = 0;
      v17[1] = pv;
      v17[0] = 0;
      v12 = (char *)((_BYTE *)pv - (_BYTE *)a1);
      do
      {
        if ( v11 >= a3 )
          break;
        v9 = ReparseRelativeIDListInternal(v18, *a1, v10, (_DWORD **)a4, 1, 0, (LPVOID *)((char *)a1 + (_DWORD)v12));
        ++a1;
        v11 = (struct IShellFolder *)++v17[0];
      }
      while ( v9 >= 0 );
      if ( v9 < 0 )
        FreeIDListArrayChild((LPVOID *)pv, (unsigned int)a3);
      else
        a6->lpVtbl = (struct IShellFolderVtbl *)pv;
    }
  }
  return v9;
}
