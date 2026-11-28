/*
 * XREFs of ?_AddDiscretionaryShareItem@CWSDPublisher@@AAEJPAUIUsersFilesDescription@@PAUIShellItem@@PAPAUIPublishedItemDescription@@@Z @ 0x69B8DCB4
 * Callers:
 *     ?_PublishDiscretionaryShareItems@CWSDPublisher@@AAEJPAVCItemSidMapping@@PAUIUsersFilesDescription@@@Z @ 0x69B8F7C4 (-_PublishDiscretionaryShareItems@CWSDPublisher@@AAEJPAVCItemSidMapping@@PAUIUsersFilesDescriptio.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ?_GetItemToPublish@CWSDPublisher@@AAEJPAUIShellItem@@_NPAPAU2@@Z @ 0x69B8E5F4 (-_GetItemToPublish@CWSDPublisher@@AAEJPAUIShellItem@@_NPAPAU2@@Z.c)
 *     _CPublishedItem_CreateInstance@12 @ 0x69C51BD2 (_CPublishedItem_CreateInstance@12.c)
 */

int __thiscall CWSDPublisher::_AddDiscretionaryShareItem(
        CWSDPublisher *this,
        struct IUsersFilesDescription *a2,
        struct IShellItem *a3,
        struct IPublishedItemDescription **a4)
{
  bool v5; // cl
  int ItemToPublish; // edi
  void *v7; // ecx
  _DWORD *v8; // eax
  int v9; // ecx
  void *v11; // [esp-4h] [ebp-24h]
  struct IShellItem *v12; // [esp+14h] [ebp-Ch] BYREF
  void *ppv; // [esp+18h] [ebp-8h] BYREF

  *a4 = 0;
  ItemToPublish = CPublishedItem_CreateInstance(&ppv);
  if ( ItemToPublish >= 0 )
  {
    ItemToPublish = CWSDPublisher::_GetItemToPublish(this, a3, v5, &v12);
    if ( ItemToPublish < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
        WPP_SF_d(
          178,
          (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 24),
          *((_DWORD *)WPP_GLOBAL_Control + 25),
          ItemToPublish);
      goto LABEL_17;
    }
    ItemToPublish = (*(int (__thiscall **)(_DWORD, void *, struct IShellItem *))(*(_DWORD *)ppv + 24))(
                      *(_DWORD *)(*(_DWORD *)ppv + 24),
                      ppv,
                      v12);
    if ( ItemToPublish < 0 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) == 0 )
        goto LABEL_13;
      v9 = 177;
    }
    else
    {
      ItemToPublish = (*(int (__thiscall **)(_DWORD, struct IUsersFilesDescription *, void *))(*(_DWORD *)a2 + 60))(
                        *(_DWORD *)(*(_DWORD *)a2 + 60),
                        a2,
                        ppv);
      if ( ItemToPublish >= 0 )
      {
        v7 = ppv;
        v11 = ppv;
        *a4 = (struct IPublishedItemDescription *)ppv;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 4))(*(_DWORD *)(*(_DWORD *)v7 + 4), v11);
LABEL_13:
        ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v12->lpVtbl->Release)(
          v12->lpVtbl->Release,
          v12);
LABEL_17:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        return ItemToPublish;
      }
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) == 0 )
        goto LABEL_13;
      v9 = 176;
    }
    WPP_SF_d(v9, (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids, v8[24], v8[25], ItemToPublish);
    goto LABEL_13;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
    WPP_SF_d(
      179,
      (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      ItemToPublish);
  return ItemToPublish;
}
