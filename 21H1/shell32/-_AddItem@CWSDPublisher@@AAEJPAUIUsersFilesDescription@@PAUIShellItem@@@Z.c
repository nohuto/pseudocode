/*
 * XREFs of ?_AddItem@CWSDPublisher@@AAEJPAUIUsersFilesDescription@@PAUIShellItem@@@Z @ 0x69B8DE28
 * Callers:
 *     ?_PublishHomegroupShareItem@CWSDPublisher@@AAEJABU_GUID@@PAVCItemSidMapping@@PAUIUsersFilesDescription@@@Z @ 0x69B8FA99 (-_PublishHomegroupShareItem@CWSDPublisher@@AAEJABU_GUID@@PAVCItemSidMapping@@PAUIUsersFilesDescr.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ?_GetItemToPublish@CWSDPublisher@@AAEJPAUIShellItem@@_NPAPAU2@@Z @ 0x69B8E5F4 (-_GetItemToPublish@CWSDPublisher@@AAEJPAUIShellItem@@_NPAPAU2@@Z.c)
 *     _CPublishedItem_CreateInstance@12 @ 0x69C51BD2 (_CPublishedItem_CreateInstance@12.c)
 */

int __thiscall CWSDPublisher::_AddItem(CWSDPublisher *this, struct IUsersFilesDescription *a2, struct IShellItem *a3)
{
  bool v4; // cl
  int ItemToPublish; // edi
  _DWORD *v6; // eax
  int v7; // ecx
  struct IShellItem *v9; // [esp+10h] [ebp-Ch] BYREF
  void *ppv; // [esp+14h] [ebp-8h] BYREF

  ItemToPublish = CPublishedItem_CreateInstance(&ppv);
  if ( ItemToPublish >= 0 )
  {
    ItemToPublish = CWSDPublisher::_GetItemToPublish(this, a3, v4, &v9);
    if ( ItemToPublish < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
        WPP_SF_d(
          174,
          (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 24),
          *((_DWORD *)WPP_GLOBAL_Control + 25),
          ItemToPublish);
      goto LABEL_16;
    }
    ItemToPublish = (*(int (__thiscall **)(_DWORD, void *, struct IShellItem *))(*(_DWORD *)ppv + 24))(
                      *(_DWORD *)(*(_DWORD *)ppv + 24),
                      ppv,
                      v9);
    if ( ItemToPublish < 0 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) == 0 )
        goto LABEL_12;
      v7 = 173;
    }
    else
    {
      ItemToPublish = (*(int (__thiscall **)(_DWORD, struct IUsersFilesDescription *, void *))(*(_DWORD *)a2 + 44))(
                        *(_DWORD *)(*(_DWORD *)a2 + 44),
                        a2,
                        ppv);
      if ( ItemToPublish >= 0 )
        goto LABEL_12;
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) == 0 )
        goto LABEL_12;
      v7 = 172;
    }
    WPP_SF_d(v7, (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids, v6[24], v6[25], ItemToPublish);
LABEL_12:
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v9->lpVtbl->Release)(
      v9->lpVtbl->Release,
      v9);
LABEL_16:
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    return ItemToPublish;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
    WPP_SF_d(
      175,
      (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      ItemToPublish);
  return ItemToPublish;
}
