/*
 * XREFs of ?_PublishDiscretionaryShareItems@CWSDPublisher@@AAEJPAVCItemSidMapping@@PAUIUsersFilesDescription@@@Z @ 0x69B8F7C4
 * Callers:
 *     ?_PublishToHomegroup@CWSDPublisher@@AAEJPAUIObjectArray@@IPAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x69B8FE9E (-_PublishToHomegroup@CWSDPublisher@@AAEJPAUIObjectArray@@IPAV-$CSimplePointerArrayRelease@VCItem.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _WPP_SF_Sd@24 @ 0x69A3568F (_WPP_SF_Sd@24.c)
 *     ?GetShellItem@CItemSidMapping@@QAEJPAPAUIShellItem@@@Z @ 0x69B8B409 (-GetShellItem@CItemSidMapping@@QAEJPAPAUIShellItem@@@Z.c)
 *     ?IsDifferentUserSidList@CItemSidMapping@@QAE_NPAUIPublishedItemDescription@@@Z @ 0x69B8BBE5 (-IsDifferentUserSidList@CItemSidMapping@@QAE_NPAUIPublishedItemDescription@@@Z.c)
 *     ?IsPublishedAlready@@YGJPAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PAUIShellItem@@PAPAUIPublishedItemDescription@@@Z @ 0x69B8BE50 (-IsPublishedAlready@@YGJPAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PAUIShellItem@@PAPAUIPub.c)
 *     ?TraceShellItem@@YGXPBGPAUIShellItem@@PAG@Z @ 0x69B8D6BB (-TraceShellItem@@YGXPBGPAUIShellItem@@PAG@Z.c)
 *     ?_AddDiscretionaryShareItem@CWSDPublisher@@AAEJPAUIUsersFilesDescription@@PAUIShellItem@@PAPAUIPublishedItemDescription@@@Z @ 0x69B8DCB4 (-_AddDiscretionaryShareItem@CWSDPublisher@@AAEJPAUIUsersFilesDescription@@PAUIShellItem@@PAPAUIP.c)
 */

int __thiscall CWSDPublisher::_PublishDiscretionaryShareItems(
        CWSDPublisher *this,
        struct CItemSidMapping *a2,
        struct IUsersFilesDescription *a3)
{
  int ShellItem; // edi
  int v4; // eax
  int v5; // ecx
  struct IShellItem *v7; // [esp+0h] [ebp-24h]
  unsigned __int16 *v8; // [esp+4h] [ebp-20h]
  LPVOID pv; // [esp+Ch] [ebp-18h] BYREF
  struct IShellItem *v10; // [esp+10h] [ebp-14h] BYREF
  CWSDPublisher *v11; // [esp+14h] [ebp-10h] BYREF
  struct IPublishedItemDescription *v12; // [esp+18h] [ebp-Ch] BYREF
  _BYTE v13[4]; // [esp+1Ch] [ebp-8h] BYREF

  v11 = this;
  ShellItem = CItemSidMapping::GetShellItem(a2, &v10);
  if ( ShellItem >= 0 )
  {
    TraceShellItem(
      (int)v10,
      (int)L"CWSDPublisher::_PublishDiscretionaryShareItems: Checking ",
      L" to determine if the discretionary sharing status has changed",
      v7,
      v8);
    if ( IsPublishedAlready((int)a3, 2, (int)v10, &v12) == 1 && *(_DWORD *)(*((_DWORD *)a2 + 3) + 20) )
    {
      v4 = CWSDPublisher::_AddDiscretionaryShareItem(v11, a3, v10, &v12);
      if ( v4 < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
          WPP_SF_d(
            49,
            (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 24),
            *((_DWORD *)WPP_GLOBAL_Control + 25),
            v4);
      }
      else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
      {
        WPP_SF_(
          48,
          (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 24),
          *((_DWORD *)WPP_GLOBAL_Control + 25));
      }
    }
    if ( v12 && CItemSidMapping::IsDifferentUserSidList(a2, v12) )
    {
      v5 = *((_DWORD *)a2 + 3);
      if ( *(_DWORD *)(v5 + 20) )
      {
        ShellItem = (**(int (__thiscall ***)(_DWORD, int, GUID *, CWSDPublisher **))v5)(
                      **(_DWORD **)v5,
                      v5,
                      &_GUID_00000101_0000_0000_c000_000000000046,
                      &v11);
        if ( ShellItem < 0 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
            WPP_SF_d(
              53,
              (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 24),
              *((_DWORD *)WPP_GLOBAL_Control + 25),
              ShellItem);
        }
        else
        {
          ShellItem = (*(int (__thiscall **)(_DWORD, struct IPublishedItemDescription *))(*(_DWORD *)v12 + 44))(
                        *(_DWORD *)(*(_DWORD *)v12 + 44),
                        v12);
          if ( ShellItem < 0 )
          {
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
            {
              WPP_SF_d(
                52,
                (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
                *((_DWORD *)WPP_GLOBAL_Control + 24),
                *((_DWORD *)WPP_GLOBAL_Control + 25),
                ShellItem);
            }
          }
          else
          {
            ShellItem = (*(int (__thiscall **)(_DWORD, CWSDPublisher *))(*(_DWORD *)v11 + 20))(
                          *(_DWORD *)(*(_DWORD *)v11 + 20),
                          v11);
            if ( ShellItem < 0 )
            {
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
              {
                WPP_SF_d(
                  51,
                  (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
                  *((_DWORD *)WPP_GLOBAL_Control + 24),
                  *((_DWORD *)WPP_GLOBAL_Control + 25),
                  ShellItem);
              }
            }
            else
            {
              do
              {
                ShellItem = (*(int (__thiscall **)(_DWORD, CWSDPublisher *, int, LPVOID *, _BYTE *))(*(_DWORD *)v11 + 12))(
                              *(_DWORD *)(*(_DWORD *)v11 + 12),
                              v11,
                              1,
                              &pv,
                              v13);
                if ( ShellItem )
                  break;
                ShellItem = (*(int (__thiscall **)(_DWORD, struct IPublishedItemDescription *, LPVOID))(*(_DWORD *)v12 + 36))(
                              *(_DWORD *)(*(_DWORD *)v12 + 36),
                              v12,
                              pv);
                if ( ShellItem < 0
                  && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
                {
                  WPP_SF_Sd(
                    50,
                    (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
                    *((_DWORD *)WPP_GLOBAL_Control + 24),
                    *((_DWORD *)WPP_GLOBAL_Control + 25),
                    (const unsigned __int16 *)pv,
                    ShellItem);
                }
                CoTaskMemFree(pv);
              }
              while ( ShellItem >= 0 );
            }
          }
          (*(void (__thiscall **)(_DWORD, CWSDPublisher *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
        }
      }
      else
      {
        ShellItem = (*(int (__thiscall **)(_DWORD, struct IUsersFilesDescription *, struct IPublishedItemDescription *))(*(_DWORD *)a3 + 64))(
                      *(_DWORD *)(*(_DWORD *)a3 + 64),
                      a3,
                      v12);
        if ( ShellItem < 0 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
            WPP_SF_d(
              55,
              (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 24),
              *((_DWORD *)WPP_GLOBAL_Control + 25),
              ShellItem);
        }
        else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
               && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
        {
          WPP_SF_(
            54,
            (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 24),
            *((_DWORD *)WPP_GLOBAL_Control + 25));
        }
      }
    }
    else
    {
      ShellItem = -2147467259;
    }
    SafeRelease<IBrowserProgressSessionProvider>((int *)&v12);
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v10->lpVtbl->Release)(
      v10->lpVtbl->Release,
      v10);
  }
  return ShellItem;
}
