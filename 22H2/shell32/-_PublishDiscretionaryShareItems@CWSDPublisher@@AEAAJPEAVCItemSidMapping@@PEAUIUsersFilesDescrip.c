/*
 * XREFs of ?_PublishDiscretionaryShareItems@CWSDPublisher@@AEAAJPEAVCItemSidMapping@@PEAUIUsersFilesDescription@@@Z @ 0x1803B8730
 * Callers:
 *     ?_PublishToHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x1803B8F64 (-_PublishToHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAV-$CSimplePointerArrayRelease@VCI.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801FACFC (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801FAD28 (WPP_SF_d.c)
 *     WPP_SF_Sd @ 0x1801FAF90 (WPP_SF_Sd.c)
 *     ?IsDifferentUserSidList@CItemSidMapping@@QEAA_NPEAUIPublishedItemDescription@@@Z @ 0x1803B3E24 (-IsDifferentUserSidList@CItemSidMapping@@QEAA_NPEAUIPublishedItemDescription@@@Z.c)
 *     ?IsPublishedAlready@@YAJPEAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PEAUIShellItem@@PEAPEAUIPublishedItemDescription@@@Z @ 0x1803B4124 (-IsPublishedAlready@@YAJPEAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PEAUIShellItem@@PEAPEAU.c)
 *     ?TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z @ 0x1803B5F0C (-TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z.c)
 *     ?_AddDiscretionaryShareItem@CWSDPublisher@@AEAAJPEAUIUsersFilesDescription@@PEAUIShellItem@@PEAPEAUIPublishedItemDescription@@@Z @ 0x1803B6688 (-_AddDiscretionaryShareItem@CWSDPublisher@@AEAAJPEAUIUsersFilesDescription@@PEAUIShellItem@@PEAP.c)
 */

__int64 __fastcall CWSDPublisher::_PublishDiscretionaryShareItems(
        CWSDPublisher *this,
        struct CItemSidMapping *a2,
        struct IUsersFilesDescription *a3)
{
  int v6; // ebx
  int v7; // eax
  __int64 v8; // rcx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  CPublishedItemsService *v12; // rcx
  unsigned __int16 v13; // dx
  CPublishedItemsService *v14; // rcx
  unsigned __int16 v15; // dx
  struct IPublishedItemDescription *v16; // rcx
  int v18; // [rsp+20h] [rbp-40h]
  struct IPublishedItemDescription *v19; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem *v20; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v23[8]; // [rsp+50h] [rbp-10h] BYREF

  v6 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IShellItem **))a2 + 1))(
         *((_QWORD *)a2 + 1),
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v20);
  if ( v6 < 0 )
    return (unsigned int)v6;
  TraceShellItem(
    L"CWSDPublisher::_PublishDiscretionaryShareItems: Checking ",
    v20,
    L" to determine if the discretionary sharing status has changed");
  if ( (unsigned int)IsPublishedAlready((__int64)a3, 2, v20, &v19) == 1 && *(_QWORD *)(*((_QWORD *)a2 + 3) + 32LL) )
  {
    v7 = CWSDPublisher::_AddDiscretionaryShareItem(this, a3, v20, &v19);
    if ( v7 < 0 )
    {
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x31u,
          (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
          v7);
      }
    }
    else if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x30u, (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids);
    }
  }
  if ( !v19 || !CItemSidMapping::IsDifferentUserSidList(a2, v19) )
  {
    v6 = -2147467259;
    goto LABEL_44;
  }
  v8 = *((_QWORD *)a2 + 3);
  if ( *(_QWORD *)(v8 + 32) )
  {
    v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v8)(
           v8,
           &GUID_00000101_0000_0000_c000_000000000046,
           &v22);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(struct IPublishedItemDescription *))(*(_QWORD *)v19 + 88LL))(v19);
      v6 = v10;
      if ( v10 < 0 )
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) == 0 )
        {
          goto LABEL_31;
        }
        v13 = 52;
      }
      else
      {
        v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 40LL))(v22);
        v6 = v10;
        if ( v10 >= 0 )
        {
          do
          {
            v6 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *, int))(*(_QWORD *)v22 + 24LL))(
                   v22,
                   1LL,
                   &pv,
                   v23,
                   v18);
            if ( v6 )
              break;
            v11 = (*(__int64 (__fastcall **)(struct IPublishedItemDescription *, LPVOID))(*(_QWORD *)v19 + 72LL))(
                    v19,
                    pv);
            v6 = v11;
            if ( v11 < 0
              && WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
            {
              v18 = v11;
              WPP_SF_Sd(
                *((_QWORD *)WPP_GLOBAL_Control + 12),
                0x32u,
                (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
                (const wchar_t *)pv);
            }
            CoTaskMemFree(pv);
          }
          while ( v6 >= 0 );
          goto LABEL_31;
        }
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) == 0 )
        {
LABEL_31:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
          goto LABEL_44;
        }
        v13 = 51;
      }
      WPP_SF_d(*((_QWORD *)v12 + 12), v13, (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids, v10);
      goto LABEL_31;
    }
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) == 0 )
    {
      goto LABEL_44;
    }
    v15 = 53;
LABEL_35:
    WPP_SF_d(*((_QWORD *)v14 + 12), v15, (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids, v9);
    goto LABEL_44;
  }
  v9 = (*(__int64 (__fastcall **)(struct IUsersFilesDescription *, struct IPublishedItemDescription *))(*(_QWORD *)a3 + 128LL))(
         a3,
         v19);
  v6 = v9;
  if ( v9 >= 0 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x36u, (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids);
    }
    goto LABEL_44;
  }
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
  {
    v15 = 55;
    goto LABEL_35;
  }
LABEL_44:
  v16 = v19;
  v19 = 0LL;
  if ( v16 )
    (*(void (__fastcall **)(struct IPublishedItemDescription *))(*(_QWORD *)v16 + 16LL))(v16);
  ((void (__fastcall *)(struct IShellItem *))v20->lpVtbl->Release)(v20);
  return (unsigned int)v6;
}
