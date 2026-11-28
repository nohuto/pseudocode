/*
 * XREFs of ?SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_CHECKBOX_STATE@@0PEAUIShellItem@@1PEAUINDIVIDUAL_CONFLICT_FAST_DATA@@@Z @ 0x18048B9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1801FAD28 (WPP_SF_d.c)
 *     ??$CreateMarshaledInterface@UIShellItem@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIShellItem@@@@@@@WRL@Microsoft@@PEAUIShellItem@@@Z @ 0x180487A24 (--$CreateMarshaledInterface@UIShellItem@@@@YA-AV-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterfa.c)
 *     CSafeElementProxy::InvokeAsync__lambda_9a59af4297a7dc95661e0c9e65ab4802___ @ 0x180487CEC (CSafeElementProxy--InvokeAsync__lambda_9a59af4297a7dc95661e0c9e65ab4802___.c)
 *     _lambda_9a59af4297a7dc95661e0c9e65ab4802_::_lambda_9a59af4297a7dc95661e0c9e65ab4802_ @ 0x180488018 (_lambda_9a59af4297a7dc95661e0c9e65ab4802_--_lambda_9a59af4297a7dc95661e0c9e65ab4802_.c)
 */

__int64 __fastcall CFreeThreadedConflictDialogProxyWrapper::SetConflictDataAndState(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // r15
  __int64 v9; // r12
  __int64 v11; // rbx
  CPublishedItemsService *v14; // rcx
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  int v19; // edi
  _DWORD v21[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v22[5]; // [rsp+50h] [rbp-B0h] BYREF
  int v23; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v24; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v25[2]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v26[96]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v27; // [rsp+120h] [rbp+20h] BYREF
  __int64 v28; // [rsp+128h] [rbp+28h] BYREF
  int v29; // [rsp+1A0h] [rbp+A0h] BYREF
  int v30; // [rsp+1A8h] [rbp+A8h] BYREF

  v30 = a4;
  v29 = a3;
  v7 = a5;
  v9 = a6;
  v11 = a7;
  v23 = a2;
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x41u, (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, a2);
    v14 = WPP_GLOBAL_Control;
  }
  if ( !v11 || (unsigned int)(a3 - 1) > 1 || (unsigned int)(a4 - 1) > 1 )
  {
    v19 = -2147024809;
    goto LABEL_16;
  }
  v15 = *(_OWORD *)(v11 + 16);
  v22[0] = *(_OWORD *)v11;
  v16 = *(_OWORD *)(v11 + 32);
  v22[1] = v15;
  v17 = *(_OWORD *)(v11 + 48);
  v22[2] = v16;
  v18 = *(_OWORD *)(v11 + 64);
  v22[3] = v17;
  v22[4] = v18;
  CreateMarshaledInterface<IShellItem>(v25, v7);
  CreateMarshaledInterface<IShellItem>(&v24, v9);
  if ( v25[0] && v24 )
  {
    v21[0] = *(_DWORD *)(a1 + 40);
    lambda_9a59af4297a7dc95661e0c9e65ab4802_::_lambda_9a59af4297a7dc95661e0c9e65ab4802_(
      (__int64)v26,
      v21,
      &v23,
      v22,
      &v29,
      &v30,
      v25,
      &v24);
    v19 = CSafeElementProxy::InvokeAsync__lambda_9a59af4297a7dc95661e0c9e65ab4802___(
            *(RTL_SRWLOCK **)(a1 + 32),
            (__int64)v26);
    if ( v19 >= 0 )
    {
      *(_QWORD *)(v11 + 16) = 0LL;
      *(_QWORD *)(v11 + 24) = 0LL;
      *(_QWORD *)(v11 + 56) = 0LL;
      *(_QWORD *)(v11 + 64) = 0LL;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
  }
  else
  {
    v19 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v25);
  if ( v19 < 0 )
  {
    v14 = WPP_GLOBAL_Control;
LABEL_16:
    if ( v14 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v14 + 28) & 2) != 0 )
      WPP_SF_d(*((_QWORD *)v14 + 2), 0x43u, (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, a2);
  }
  return (unsigned int)v19;
}
