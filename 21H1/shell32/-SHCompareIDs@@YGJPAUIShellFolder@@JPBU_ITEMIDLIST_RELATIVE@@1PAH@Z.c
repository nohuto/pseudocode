/*
 * XREFs of ?SHCompareIDs@@YGJPAUIShellFolder@@JPBU_ITEMIDLIST_RELATIVE@@1PAH@Z @ 0x699410D0
 * Callers:
 *     ?RemoveAlias@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@PAVCAnyAlias@@@Z @ 0x698D1AFC (-RemoveAlias@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@PAVCAnyAlias@@@Z.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     ?v_SendNotification@CAnyAlias@@MAEXPBVCNotifyEvent@@HP6GXPAUHWND__@@IKJ@Z@Z @ 0x6993DC70 (-v_SendNotification@CAnyAlias@@MAEXPBVCNotifyEvent@@HP6GXPAUHWND__@@IKJ@Z@Z.c)
 *     ?_FindAlias@CChangeNotify@@AAEPAVCAnyAlias@@PBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x6993F8B5 (-_FindAlias@CChangeNotify@@AAEPAVCAnyAlias@@PBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AAEHPAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x6993FDB0 (-_InsertAlias@CChangeNotify@@AAEHPAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     _SHCompareIDsFull@16 @ 0x69966CF0 (_SHCompareIDsFull@16.c)
 *     ?_BFSFTreeCompare@@YGHJJJ@Z @ 0x69ABC970 (-_BFSFTreeCompare@@YGHJJJ@Z.c)
 *     ?_NewItemsEqualToCurrent@CItemThumbnail@@AAEHPAUIShellFolder@@PAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@@Z @ 0x69B0BE38 (-_NewItemsEqualToCurrent@CItemThumbnail@@AAEHPAUIShellFolder@@PAV-$CDSA@UCHILDID_AND_ITEM@CItemT.c)
 *     ?CompareIDs@CMyDocsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69B53C90 (-CompareIDs@CMyDocsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?FindItemKey@CItemStore@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@PAUtagITEMKEY@@@Z @ 0x69B95F70 (-FindItemKey@CItemStore@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@PAUtagITEMKEY@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge SHCompareIDs@<eax>(
        int a1@<edx>,
        void *a2@<ecx>,
        struct IShellFolder *a3,
        struct IShellFolder *a4,
        const struct _ITEMIDLIST_RELATIVE *a5,
        const struct _ITEMIDLIST_RELATIVE *a6,
        int *a7)
{
  struct IShellFolder *v7; // eax
  const struct _ITEMIDLIST_RELATIVE *v8; // edx
  int v9; // ebx
  unsigned int v10; // edx
  struct IShellFolder *v11; // ecx
  int lpVtbl_low; // eax
  struct IShellFolder *v13; // ecx
  int v14; // edi
  int v15; // esi
  int v16; // eax
  struct IShellFolder *v17; // ecx
  struct IShellFolder *v18; // esi
  unsigned int v19; // edx
  bool v20; // cf
  unsigned __int8 v21; // al
  unsigned __int8 v22; // al
  unsigned __int8 lpVtbl_high; // al
  int result; // eax
  void *v25; // edi
  void *v27; // [esp+1Ch] [ebp-8h] BYREF

  v7 = a3;
  v8 = a5;
  v27 = a2;
  if ( a3 == a4 )
  {
    result = 0;
LABEL_32:
    if ( v8 )
      *(_DWORD *)v8 = (__int16)result;
    return result;
  }
  v9 = 0;
  v10 = 0;
  v11 = a3;
  if ( a3 )
  {
    v10 = 2;
    do
    {
      lpVtbl_low = LOWORD(v11->lpVtbl);
      if ( !(_WORD)lpVtbl_low )
        break;
      v10 += lpVtbl_low;
      ++v9;
      v11 = (struct IShellFolder *)((char *)v11 + lpVtbl_low);
    }
    while ( v11 );
    v7 = a3;
  }
  v13 = a4;
  v14 = 0;
  v15 = 0;
  if ( a4 )
  {
    v15 = 2;
    do
    {
      v16 = LOWORD(v13->lpVtbl);
      if ( !(_WORD)v16 )
        break;
      v15 += v16;
      ++v14;
      v13 = (struct IShellFolder *)((char *)v13 + v16);
    }
    while ( v13 );
    v7 = a3;
  }
  if ( v9 != v14 || v10 != v15 )
    goto LABEL_27;
  v17 = v7;
  v18 = a4;
  v20 = v10 < 4;
  v19 = v10 - 4;
  if ( v20 )
  {
LABEL_17:
    if ( v19 == -4 )
    {
LABEL_25:
      result = 0;
      goto LABEL_26;
    }
  }
  else
  {
    while ( v17->lpVtbl == v18->lpVtbl )
    {
      ++v17;
      ++v18;
      v20 = v19 < 4;
      v19 -= 4;
      if ( v20 )
        goto LABEL_17;
    }
  }
  v20 = LOBYTE(v17->lpVtbl) < LOBYTE(v18->lpVtbl);
  if ( LOBYTE(v17->lpVtbl) == LOBYTE(v18->lpVtbl) )
  {
    if ( v19 == -3 )
      goto LABEL_25;
    v21 = BYTE1(v17->lpVtbl);
    v20 = v21 < BYTE1(v18->lpVtbl);
    if ( v21 == BYTE1(v18->lpVtbl) )
    {
      if ( v19 == -2 )
        goto LABEL_25;
      v22 = BYTE2(v17->lpVtbl);
      v20 = v22 < BYTE2(v18->lpVtbl);
      if ( v22 == BYTE2(v18->lpVtbl) )
      {
        if ( v19 == -1 )
          goto LABEL_25;
        lpVtbl_high = HIBYTE(v17->lpVtbl);
        v20 = lpVtbl_high < HIBYTE(v18->lpVtbl);
        if ( lpVtbl_high == HIBYTE(v18->lpVtbl) )
          goto LABEL_25;
      }
    }
  }
  result = v20 ? -1 : 1;
LABEL_26:
  if ( !result )
  {
LABEL_31:
    v8 = a5;
    goto LABEL_32;
  }
LABEL_27:
  v25 = v27;
  if ( (a1 & 0xFFFF0000) != 0 )
  {
    if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v27)(
           **(_DWORD **)v27,
           v27,
           &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
           &v27) < 0 )
      a1 = (unsigned __int16)a1;
    else
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v27 + 8))(*(_DWORD *)(*(_DWORD *)v27 + 8), v27);
  }
  result = (*(int (__thiscall **)(_DWORD, void *, int, struct IShellFolder *, struct IShellFolder *))(*(_DWORD *)v25 + 28))(
             *(_DWORD *)(*(_DWORD *)v25 + 28),
             v25,
             a1,
             a3,
             a4);
  if ( result >= 0 )
    goto LABEL_31;
  if ( a5 )
    *(_DWORD *)a5 = -1;
  return result;
}
