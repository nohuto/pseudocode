/*
 * XREFs of ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z @ 0x18007F7F0
 * Callers:
 *     ?CreateUnaliasedIdListPreservingAttributes@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBGPEBU1@@Z @ 0x18007A194 (-CreateUnaliasedIdListPreservingAttributes@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBGPEBU1@@Z.c)
 *     ?CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z @ 0x18007A5A8 (-CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18007C9C0 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x18007EFA0 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x18007F9D0 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 *     SHCompareIDsFull @ 0x180295F60 (SHCompareIDsFull.c)
 *     ?_BFSFTreeCompare@@YAH_J00@Z @ 0x1802A9B90 (-_BFSFTreeCompare@@YAH_J00@Z.c)
 *     ?_NewItemsEqualToCurrent@CItemThumbnail@@AEAAHPEAUIShellFolder@@PEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@@Z @ 0x18030DF00 (-_NewItemsEqualToCurrent@CItemThumbnail@@AEAAHPEAUIShellFolder@@PEAV-$CDSA@UCHILDID_AND_ITEM@CIt.c)
 *     ?CompareIDs@CMyDocsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18036F8B0 (-CompareIDs@CMyDocsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?FindItemKey@CItemStore@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUtagITEMKEY@@@Z @ 0x1803C1020 (-FindItemKey@CItemStore@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUtagITEMKEY@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18015145B (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHCompareIDs(
        struct IShellFolder *a1,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4,
        int *a5)
{
  unsigned int v5; // ebx
  const struct _ITEMIDLIST_RELATIVE *v10; // rdx
  int v11; // r9d
  size_t v12; // r8
  __int64 v13; // rax
  const struct _ITEMIDLIST_RELATIVE *v14; // rdx
  int v15; // r11d
  int v16; // r10d
  __int64 v17; // rcx
  __int64 result; // rax
  __int64 v19; // [rsp+30h] [rbp-48h] BYREF

  v5 = 0;
  if ( a3 == a4 )
    goto LABEL_16;
  v10 = a3;
  v11 = 0;
  v12 = 0LL;
  if ( v10 )
  {
    v12 = 2LL;
    do
    {
      v13 = *(unsigned __int16 *)v10;
      if ( !(_WORD)v13 )
        break;
      v12 = (unsigned int)(v13 + v12);
      ++v11;
      v10 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v10 + v13);
    }
    while ( v10 );
  }
  v14 = a4;
  v15 = 0;
  v16 = 0;
  if ( a4 )
  {
    v16 = 2;
    do
    {
      v17 = *(unsigned __int16 *)v14;
      if ( !(_WORD)v17 )
        break;
      v16 += v17;
      ++v15;
      v14 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v14 + v17);
    }
    while ( v14 );
  }
  if ( v11 == v15 && (_DWORD)v12 == v16 && !memcmp_0(a3, a4, v12) )
    goto LABEL_16;
  if ( (a2 & 0xFFFF0000) != 0 )
  {
    if ( ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
           &v19) < 0 )
      a2 = (unsigned __int16)a2;
    else
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  result = ((__int64 (__fastcall *)(struct IShellFolder *, __int64, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *))a1->lpVtbl->CompareIDs)(
             a1,
             a2,
             a3,
             a4);
  v5 = result;
  if ( (int)result >= 0 )
  {
LABEL_16:
    result = v5;
    if ( a5 )
      *a5 = (__int16)v5;
  }
  else if ( a5 )
  {
    *a5 = -1;
  }
  return result;
}
