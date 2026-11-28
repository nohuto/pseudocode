/*
 * XREFs of ?_PublishHomegroupShareItem@CWSDPublisher@@AAEJABU_GUID@@PAVCItemSidMapping@@PAUIUsersFilesDescription@@@Z @ 0x69B8FA99
 * Callers:
 *     ?_PublishToHomegroup@CWSDPublisher@@AAEJPAUIObjectArray@@IPAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x69B8FE9E (-_PublishToHomegroup@CWSDPublisher@@AAEJPAUIObjectArray@@IPAV-$CSimplePointerArrayRelease@VCItem.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ?GetShellItem@CItemSidMapping@@QAEJPAPAUIShellItem@@@Z @ 0x69B8B409 (-GetShellItem@CItemSidMapping@@QAEJPAPAUIShellItem@@@Z.c)
 *     ?IsPublishedAlready@@YGJPAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PAUIShellItem@@PAPAUIPublishedItemDescription@@@Z @ 0x69B8BE50 (-IsPublishedAlready@@YGJPAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PAUIShellItem@@PAPAUIPub.c)
 *     ?TraceShellItem@@YGXPBGPAUIShellItem@@PAG@Z @ 0x69B8D6BB (-TraceShellItem@@YGXPBGPAUIShellItem@@PAG@Z.c)
 *     ?_AddItem@CWSDPublisher@@AAEJPAUIUsersFilesDescription@@PAUIShellItem@@@Z @ 0x69B8DE28 (-_AddItem@CWSDPublisher@@AAEJPAUIUsersFilesDescription@@PAUIShellItem@@@Z.c)
 *     ?_ContainsHomegroupSid@CWSDPublisher@@AAE_NABU_GUID@@PAVCItemSidMapping@@@Z @ 0x69B8DF79 (-_ContainsHomegroupSid@CWSDPublisher@@AAE_NABU_GUID@@PAVCItemSidMapping@@@Z.c)
 *     ?_IsParentPublished@CWSDPublisher@@AAE_NPAUIUsersFilesDescription@@PAUIShellItem@@@Z @ 0x69B8F23D (-_IsParentPublished@CWSDPublisher@@AAE_NPAUIUsersFilesDescription@@PAUIShellItem@@@Z.c)
 */

int __thiscall CWSDPublisher::_PublishHomegroupShareItem(
        CWSDPublisher *this,
        const struct _GUID *a2,
        struct CItemSidMapping *a3,
        struct IUsersFilesDescription *a4)
{
  int ShellItem; // edi
  CWSDPublisher *v5; // ecx
  int v6; // eax
  CWSDPublisher *v7; // ecx
  struct IShellItem *v9; // [esp+0h] [ebp-24h]
  unsigned __int16 *v10; // [esp+4h] [ebp-20h]
  bool v12; // [esp+17h] [ebp-Dh]
  void *v13; // [esp+18h] [ebp-Ch] BYREF
  struct IShellItem *v14; // [esp+1Ch] [ebp-8h] BYREF

  ShellItem = CItemSidMapping::GetShellItem(a3, &v14);
  if ( ShellItem >= 0 )
  {
    TraceShellItem(
      (int)v14,
      (int)L"CWSDPublisher::_PublishHomegroupShareItem: Checking ",
      L" to determine if its sharing status with Homegroup has changed.",
      v9,
      v10);
    v12 = CWSDPublisher::_ContainsHomegroupSid(v5, a2, (CSimpleEnumString **)a3);
    v6 = IsPublishedAlready((int)a4, 0, (int)v14, &v13);
    ShellItem = v6;
    if ( v6 == 1 )
    {
      if ( v12 )
      {
        if ( !CWSDPublisher::_IsParentPublished(v7, a4, v14) )
        {
          ShellItem = CWSDPublisher::_AddItem(this, a4, v14);
          if ( ShellItem < 0 )
          {
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
            {
              WPP_SF_d(
                43,
                (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
                *((_DWORD *)WPP_GLOBAL_Control + 24),
                *((_DWORD *)WPP_GLOBAL_Control + 25),
                ShellItem);
            }
          }
          else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                 && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
          {
            WPP_SF_(
              42,
              (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 24),
              *((_DWORD *)WPP_GLOBAL_Control + 25));
          }
        }
        goto LABEL_27;
      }
    }
    else if ( v6 )
    {
      if ( v6 < 0 )
      {
LABEL_27:
        ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v14->lpVtbl->Release)(
          v14->lpVtbl->Release,
          v14);
        return ShellItem;
      }
    }
    else if ( !v12 )
    {
      ShellItem = (*(int (__thiscall **)(_DWORD, struct IUsersFilesDescription *, void *))(*(_DWORD *)a4 + 48))(
                    *(_DWORD *)(*(_DWORD *)a4 + 48),
                    a4,
                    v13);
      if ( ShellItem < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
          WPP_SF_d(
            45,
            (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 24),
            *((_DWORD *)WPP_GLOBAL_Control + 25),
            ShellItem);
      }
      else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
      {
        WPP_SF_(
          44,
          (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 24),
          *((_DWORD *)WPP_GLOBAL_Control + 25));
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
      goto LABEL_27;
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
      WPP_SF_(
        46,
        (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25));
    ShellItem = -2147467259;
    goto LABEL_27;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    WPP_SF_d(
      47,
      (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      ShellItem);
  return ShellItem;
}
