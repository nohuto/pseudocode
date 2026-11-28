/*
 * XREFs of ?MoveAndPositionItems@@YGXPAUIFolderView2@@PAUIShellFolder@@PBQBU_ITEMID_CHILD@@IPAUIDataObject@@PBUtagPOINT@@H@Z @ 0x69C083D0
 * Callers:
 *     ?PositionItemFromName@@YGXPAUIFolderView2@@PBGPAUIDataObject@@PBUtagPOINT@@@Z @ 0x69C084A1 (-PositionItemFromName@@YGXPAUIFolderView2@@PBGPAUIDataObject@@PBUtagPOINT@@@Z.c)
 *     ?PositionItemsFull@@YGXPAUIFolderView2@@PAPBU_ITEMIDLIST_ABSOLUTE@@IPAUIDataObject@@PBUtagPOINT@@@Z @ 0x69C08598 (-PositionItemsFull@@YGXPAUIFolderView2@@PAPBU_ITEMIDLIST_ABSOLUTE@@IPAUIDataObject@@PBUtagPOINT@.c)
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AAEXPAUIShellFolder@@PBQBU_ITEMID_CHILD@@IPAXPBGPAUHDROP__@@@Z @ 0x69C0ACF7 (-_MoveSelectIcons@CFSDropTargetHelper@@AAEXPAUIShellFolder@@PBQBU_ITEMID_CHILD@@IPAXPBGPAUHDROP_.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _FreeIDListArrayChild@8 @ 0x698FF9C8 (_FreeIDListArrayChild@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?PositionItems@CItemPositioning@@QAEXXZ @ 0x69C08548 (-PositionItems@CItemPositioning@@QAEXXZ.c)
 *     ?ReparseItemArrayFromFolder@@YGJPAUIShellFolder@@PBQBU_ITEMID_CHILD@@I0HPAPAPAU2@@Z @ 0x69C08836 (-ReparseItemArrayFromFolder@@YGJPAUIShellFolder@@PBQBU_ITEMID_CHILD@@I0HPAPAPAU2@@Z.c)
 *     _MoveItems@16 @ 0x69C0B9CF (_MoveItems@16.c)
 */

void __userpurge MoveAndPositionItems(
        int a1@<edx>,
        void *a2@<ecx>,
        struct IFolderView2 *a3,
        struct IShellFolder *a4,
        const struct _ITEMID_CHILD *const *a5,
        unsigned int a6,
        struct IDataObject *a7,
        const struct tagPOINT *a8,
        int a9)
{
  unsigned int v10; // ecx
  LPVOID *v11; // esi
  int v12; // [esp+0h] [ebp-40h]
  struct _ITEMID_CHILD ***v13; // [esp+4h] [ebp-3Ch]
  _DWORD v14[9]; // [esp+Ch] [ebp-34h] BYREF
  struct _ITEMID_CHILD **v15; // [esp+30h] [ebp-10h] BYREF
  int v16; // [esp+34h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+38h] [ebp-8h] BYREF

  v14[7] = a1;
  v14[8] = a3;
  if ( a4
    && (*(int (__thiscall **)(_DWORD, void *, GUID *, struct _ITEMID_CHILD ***))(*(_DWORD *)a2 + 20))(
         *(_DWORD *)(*(_DWORD *)a2 + 20),
         a2,
         &_GUID_000214e6_0000_0000_c000_000000000046,
         &v15) >= 0 )
  {
    if ( ReparseItemArrayFromFolder(a4, v15, v10, (struct IShellFolder *)&pv, v12, v13) >= 0 )
    {
      v11 = (LPVOID *)pv;
      if ( a7 != (struct IDataObject *)-1 )
        MoveItems(a2, (unsigned int)pv, (int)a4, (int)a7);
      v14[0] = a2;
      v16 = 0;
      pv = 0;
      v14[2] = 0;
      v14[4] = a5;
      v14[5] = a6;
      v14[1] = v11;
      v14[3] = a4;
      v14[6] = &v16;
      CItemPositioning::PositionItems((CItemPositioning *)v14);
      FreeIDListArrayChild(v11, (unsigned int)a4);
    }
    (*((void (__thiscall **)(_DWORD, struct _ITEMID_CHILD **))*v15 + 2))(*((_DWORD *)*v15 + 2), v15);
  }
}
