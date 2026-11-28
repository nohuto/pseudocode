/*
 * XREFs of ?CreateAppletOrTaskPidl@CTasksFolder@@SGJI_NPBVCControlPanelItem@@PBUCONTROLPANELTASK@@1PAPAU_ITEMID_CHILD@@@Z @ 0x69B82C96
 * Callers:
 *     ?_NextSearchResult@CAppletAndTaskEnum@@AAEJPAPAU_ITEMID_CHILD@@@Z @ 0x69B84AC9 (-_NextSearchResult@CAppletAndTaskEnum@@AAEJPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_NextTask@CAppletAndTaskEnum@@AAEJPAPAU_ITEMID_CHILD@@@Z @ 0x69B84B96 (-_NextTask@CAppletAndTaskEnum@@AAEJPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BF0630 (-OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SGJPBUTASKIDL@@PAUIPropertyStore@@PAPAU_ITEMID_CHILD@@PAUIMalloc@@@Z @ 0x69B84C1E (-s_CreateItemID@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SGJPBUTASKIDL@@PAUIPropertyStore@@PAPAU_.c)
 *     _IPropertyStore_SetIDList@12 @ 0x69CB892C (_IPropertyStore_SetIDList@12.c)
 */

HRESULT __userpurge CTasksFolder::CreateAppletOrTaskPidl@<eax>(
        char a1@<dl>,
        unsigned int a2@<ecx>,
        unsigned int a3,
        int a4,
        const struct CControlPanelItem *a5,
        const struct CONTROLPANELTASK *a6,
        const struct CControlPanelItem *a7,
        struct _ITEMID_CHILD **a8)
{
  HRESULT ItemID; // edi
  unsigned int v9; // eax
  const WCHAR *v10; // eax
  int v11; // esi
  const struct CControlPanelItem *v12; // eax
  int v13; // ecx
  char v14; // al
  int *v16; // [esp-8h] [ebp-64h]
  int v17; // [esp-4h] [ebp-60h]
  _DWORD v18[9]; // [esp+Ch] [ebp-50h] BYREF
  const struct CONTROLPANELTASK *v19; // [esp+30h] [ebp-2Ch]
  const struct CControlPanelItem *v20; // [esp+34h] [ebp-28h]
  unsigned int v21; // [esp+38h] [ebp-24h]
  int v22; // [esp+3Ch] [ebp-20h]
  _WORD v23[4]; // [esp+40h] [ebp-1Ch] BYREF
  unsigned int v24; // [esp+48h] [ebp-14h]
  int v25; // [esp+4Ch] [ebp-10h]
  char v26; // [esp+53h] [ebp-9h]
  void *ppv; // [esp+54h] [ebp-8h] BYREF

  v20 = a5;
  *(_DWORD *)a6 = 0;
  v19 = a6;
  v26 = a1;
  v21 = a2;
  v22 = a4;
  ItemID = PSCreateMemoryPropertyStore(&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( ItemID >= 0 )
  {
    memset(v18, 0, sizeof(v18));
    v9 = a3;
    if ( !a3 )
      v9 = *(_DWORD *)(a4 + 32);
    v24 = v9;
    v23[0] = 31;
    ItemID = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, _WORD *))(*(_DWORD *)ppv + 24))(
               *(_DWORD *)(*(_DWORD *)ppv + 24),
               ppv,
               &PKEY_ItemNameDisplay,
               v23);
    if ( ItemID < 0 )
      goto LABEL_23;
    if ( !v26 )
    {
      v10 = *(const WCHAR **)(v22 + 36);
      if ( !v10 )
        v10 = &pszSubIdList;
      v24 = (unsigned int)v10;
      v23[0] = 31;
      ItemID = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, _WORD *))(*(_DWORD *)ppv + 24))(
                 *(_DWORD *)(*(_DWORD *)ppv + 24),
                 ppv,
                 &PKEY_Keywords,
                 v23);
    }
    if ( ItemID < 0 )
      goto LABEL_23;
    if ( a3 )
    {
      v17 = *(_DWORD *)(a3 + 2072);
      BYTE1(v18[8]) = 1;
      ItemID = IPropertyStore_SetIDList(ppv, (unsigned int)dword_69889364, v17);
      if ( ItemID >= 0 )
      {
        v23[0] = 31;
        v24 = a3 + 1040;
        ItemID = (*(int (__thiscall **)(_DWORD, void *, int *, _WORD *))(*(_DWORD *)ppv + 24))(
                   *(_DWORD *)(*(_DWORD *)ppv + 24),
                   ppv,
                   dword_6988938C,
                   v23);
        if ( ItemID >= 0 )
        {
          v23[0] = 31;
          v11 = *(_DWORD *)ppv;
          v24 = a3;
          ItemID = (*(int (__thiscall **)(_DWORD, void *, int *, _WORD *))(v11 + 24))(
                     *(_DWORD *)(v11 + 24),
                     ppv,
                     dword_698893A0,
                     v23);
          if ( ItemID >= 0 )
          {
            v25 = 0;
            v23[0] = 21;
            v12 = (const struct CControlPanelItem *)v21;
            v16 = PKEY_Launcher_Order;
            goto LABEL_20;
          }
        }
      }
    }
    else
    {
      v13 = v22;
      if ( !v22 )
        goto LABEL_21;
      v14 = *(_BYTE *)(v22 + 48);
      v18[0] = *(_DWORD *)v22;
      v23[0] = 31;
      v18[1] = *(_DWORD *)(v22 + 4);
      v18[2] = *(_DWORD *)(v22 + 8);
      v18[3] = *(_DWORD *)(v22 + 12);
      v18[4] = *(_DWORD *)(v22 + 16);
      v18[5] = *(_DWORD *)(v22 + 20);
      v18[6] = *(_DWORD *)(v22 + 24);
      v18[7] = *(_DWORD *)(v22 + 28);
      LOBYTE(v18[8]) = v14;
      v24 = *(_DWORD *)(v22 + 40);
      ItemID = (*(int (__thiscall **)(_DWORD, void *, const struct IShellFolder2 *, _WORD *))(*(_DWORD *)ppv + 24))(
                 *(_DWORD *)(*(_DWORD *)ppv + 24),
                 ppv,
                 &stru_69889378,
                 v23);
      if ( ItemID >= 0 )
      {
        v25 = 0;
        v23[0] = 21;
        v24 = v21;
        ItemID = (*(int (__thiscall **)(_DWORD, void *, int *, _WORD *))(*(_DWORD *)ppv + 24))(
                   *(_DWORD *)(*(_DWORD *)ppv + 24),
                   ppv,
                   PKEY_Launcher_Order,
                   v23);
        if ( ItemID >= 0 )
        {
          v12 = v20;
          if ( !v20 )
            goto LABEL_21;
          v23[0] = 31;
          v16 = dword_698893A0;
LABEL_20:
          v24 = (unsigned int)v12;
          ItemID = (*(int (__thiscall **)(_DWORD, void *, int *, _WORD *))(*(_DWORD *)ppv + 24))(
                     *(_DWORD *)(*(_DWORD *)ppv + 24),
                     ppv,
                     v16,
                     v23);
LABEL_21:
          if ( ItemID >= 0 )
            ItemID = CItemIDFactory<TASKIDL,587303731>::s_CreateItemID(v18, ppv, v19, v13);
        }
      }
    }
LABEL_23:
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return ItemID;
}
