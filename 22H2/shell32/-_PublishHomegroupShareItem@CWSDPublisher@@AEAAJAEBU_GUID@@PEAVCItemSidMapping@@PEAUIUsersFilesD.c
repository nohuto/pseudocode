/*
 * XREFs of ?_PublishHomegroupShareItem@CWSDPublisher@@AEAAJAEBU_GUID@@PEAVCItemSidMapping@@PEAUIUsersFilesDescription@@@Z @ 0x1803B8A64
 * Callers:
 *     ?_PublishToHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x1803B8F64 (-_PublishToHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAV-$CSimplePointerArrayRelease@VCI.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801FACFC (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801FAD28 (WPP_SF_d.c)
 *     ?IsPublishedAlready@@YAJPEAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PEAUIShellItem@@PEAPEAUIPublishedItemDescription@@@Z @ 0x1803B4124 (-IsPublishedAlready@@YAJPEAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PEAUIShellItem@@PEAPEAU.c)
 *     ?TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z @ 0x1803B5F0C (-TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z.c)
 *     ?_AddItem@CWSDPublisher@@AEAAJPEAUIUsersFilesDescription@@PEAUIShellItem@@@Z @ 0x1803B6830 (-_AddItem@CWSDPublisher@@AEAAJPEAUIUsersFilesDescription@@PEAUIShellItem@@@Z.c)
 *     ?_ContainsHomegroupSid@CWSDPublisher@@AEAA_NAEBU_GUID@@PEAVCItemSidMapping@@@Z @ 0x1803B69BC (-_ContainsHomegroupSid@CWSDPublisher@@AEAA_NAEBU_GUID@@PEAVCItemSidMapping@@@Z.c)
 *     ?_IsParentPublished@CWSDPublisher@@AEAA_NPEAUIUsersFilesDescription@@PEAUIShellItem@@@Z @ 0x1803B8048 (-_IsParentPublished@CWSDPublisher@@AEAA_NPEAUIUsersFilesDescription@@PEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CWSDPublisher::_PublishHomegroupShareItem(
        CWSDPublisher *this,
        const struct _GUID *a2,
        struct CItemSidMapping *a3,
        struct IUsersFilesDescription *a4)
{
  int v8; // ebx
  CWSDPublisher *v9; // rcx
  char v10; // si
  int v11; // eax
  CWSDPublisher *v12; // rcx
  struct IShellItem *v14; // [rsp+20h] [rbp-48h] BYREF
  __int64 v15; // [rsp+28h] [rbp-40h] BYREF

  v8 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IShellItem **))a3 + 1))(
         *((_QWORD *)a3 + 1),
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v14);
  if ( v8 >= 0 )
  {
    TraceShellItem(
      L"CWSDPublisher::_PublishHomegroupShareItem: Checking ",
      v14,
      L" to determine if its sharing status with Homegroup has changed.");
    v10 = CWSDPublisher::_ContainsHomegroupSid(v9, a2, (CSimpleEnumString **)a3);
    v11 = IsPublishedAlready((__int64)a4, 0, v14, &v15);
    v8 = v11;
    if ( v11 == 1 )
    {
      if ( v10 )
      {
        if ( !CWSDPublisher::_IsParentPublished(v12, a4, v14) )
        {
          v8 = CWSDPublisher::_AddItem(this, a4, v14);
          if ( v8 < 0 )
          {
            if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 12),
                0x2Bu,
                (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
                v8);
            }
          }
          else if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
                 && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0x2Au,
              (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids);
          }
        }
        goto LABEL_27;
      }
    }
    else if ( v11 )
    {
      if ( v11 < 0 )
      {
LABEL_27:
        ((void (__fastcall *)(struct IShellItem *))v14->lpVtbl->Release)(v14);
        return (unsigned int)v8;
      }
    }
    else if ( !v10 )
    {
      v8 = (*(__int64 (__fastcall **)(struct IUsersFilesDescription *, __int64))(*(_QWORD *)a4 + 96LL))(a4, v15);
      if ( v8 < 0 )
      {
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0x2Du,
            (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
            v8);
        }
      }
      else if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x2Cu, (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      goto LABEL_27;
    }
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x2Eu, (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids);
    }
    v8 = -2147467259;
    goto LABEL_27;
  }
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x2Fu, (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids, v8);
  }
  return (unsigned int)v8;
}
