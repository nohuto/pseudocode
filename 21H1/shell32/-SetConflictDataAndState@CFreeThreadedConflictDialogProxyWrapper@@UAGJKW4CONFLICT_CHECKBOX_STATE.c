/*
 * XREFs of ?SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UAGJKW4CONFLICT_CHECKBOX_STATE@@0PAUIShellItem@@1PAUINDIVIDUAL_CONFLICT_FAST_DATA@@@Z @ 0x69C32420
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     CSafeElementProxy::InvokeAsync__lambda_633088941c0ca08a8ec11074b8f0cfa1___ @ 0x6999DB9E (CSafeElementProxy--InvokeAsync__lambda_633088941c0ca08a8ec11074b8f0cfa1___.c)
 *     _lambda_633088941c0ca08a8ec11074b8f0cfa1_::_lambda_633088941c0ca08a8ec11074b8f0cfa1_ @ 0x6999DE4D (_lambda_633088941c0ca08a8ec11074b8f0cfa1_--_lambda_633088941c0ca08a8ec11074b8f0cfa1_.c)
 *     _lambda_633088941c0ca08a8ec11074b8f0cfa1_::__lambda_633088941c0ca08a8ec11074b8f0cfa1_ @ 0x6999DF15 (_lambda_633088941c0ca08a8ec11074b8f0cfa1_--__lambda_633088941c0ca08a8ec11074b8f0cfa1_.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ??$CreateMarshaledInterface@UIShellItem@@@@YG?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIShellItem@@@@@@@WRL@Microsoft@@PAUIShellItem@@@Z @ 0x69C2FB47 (--$CreateMarshaledInterface@UIShellItem@@@@YG-AV-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterfa.c)
 */

int __stdcall CFreeThreadedConflictDialogProxyWrapper::SetConflictDataAndState(
        int a1,
        char a2,
        int a3,
        int a4,
        int a5,
        int a6,
        _DWORD *a7)
{
  int v7; // edx
  _DWORD *v8; // ebx
  _UNKNOWN **v9; // eax
  int v10; // esi
  int v11; // ecx
  int v12; // esi
  int StackCookie[17]; // [esp+Ch] [ebp-ACh] BYREF
  int v15; // [esp+50h] [ebp-68h] BYREF
  int v16; // [esp+54h] [ebp-64h] BYREF
  int v17[23]; // [esp+58h] [ebp-60h] BYREF

  v7 = a5;
  v8 = a7;
  StackCookie[0] = a1;
  v16 = a5;
  v15 = a6;
  v9 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(
      65,
      (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      a2);
    v9 = (_UNKNOWN **)WPP_GLOBAL_Control;
    v7 = v16;
  }
  if ( !v8 || a3 != 2 && a3 != 1 || a4 != 2 && a4 != 1 )
  {
    v12 = -2147024809;
    goto LABEL_18;
  }
  qmemcpy(&StackCookie[1], v8, 0x40u);
  CreateMarshaledInterface<IShellItem>(&v16, v7);
  CreateMarshaledInterface<IShellItem>(&v15, v15);
  if ( v16 && v15 )
  {
    v10 = StackCookie[0];
    StackCookie[0] = *(_DWORD *)(StackCookie[0] + 20);
    lambda_633088941c0ca08a8ec11074b8f0cfa1_::_lambda_633088941c0ca08a8ec11074b8f0cfa1_(
      v17,
      StackCookie,
      (int *)&a2,
      &StackCookie[1],
      &a3,
      &a4,
      &v16,
      &v15);
    v12 = CSafeElementProxy::InvokeAsync__lambda_633088941c0ca08a8ec11074b8f0cfa1___(
            *(RTL_SRWLOCK **)(v10 + 16),
            (int)v17,
            v11);
    if ( v12 >= 0 )
    {
      v8[4] = 0;
      v8[5] = 0;
      v8[12] = 0;
      v8[13] = 0;
    }
    lambda_633088941c0ca08a8ec11074b8f0cfa1_::__lambda_633088941c0ca08a8ec11074b8f0cfa1_(v17);
  }
  else
  {
    v12 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v16);
  if ( v12 < 0 )
  {
    v9 = (_UNKNOWN **)WPP_GLOBAL_Control;
LABEL_18:
    if ( v9 != &WPP_GLOBAL_Control && ((_BYTE)v9[7] & 2) != 0 )
      WPP_SF_d(67, (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, (int)v9[4], (int)v9[5], a2);
  }
  return v12;
}
