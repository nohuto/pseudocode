/*
 * XREFs of _lambda_5a21d19c3014573df5ad94d4c2866448_::operator() @ 0x1013E7E4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5a21d19c3014573df5ad94d4c2866448___::Run @ 0x1013EB90 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5a21d19c3014573df5ad94d4c2866448___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x100AE4D5 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$As@UIDevicesFlow@@@?$ComPtr@UIActionSpaceFlow@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@@Details@12@@Z @ 0x101E7B9E (--$As@UIDevicesFlow@@@-$ComPtr@UIActionSpaceFlow@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UID.c)
 */

void *__thiscall lambda_5a21d19c3014573df5ad94d4c2866448_::operator()(_DWORD *this)
{
  GUID *v2; // esi
  int *v3; // eax
  void *Instance; // esi
  int v5; // edx
  int v6; // edx
  unsigned int v8; // [esp+0h] [ebp-24h]
  const char *v9; // [esp+4h] [ebp-20h]
  int v10; // [esp+8h] [ebp-1Ch]
  int v11; // [esp+10h] [ebp-14h] BYREF
  int v12[3]; // [esp+14h] [ebp-10h] BYREF
  int v13; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  v2 = &CLSID_ShareFlow;
  if ( *this != 1 )
    v2 = &CLSID_DevicesFlow;
  v11 = 0;
  v13 = 0;
  v3 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v11);
  Instance = (void *)CoCreateInstance(v2, 0, 5u, &_GUID_00d0f427_ebb3_4304_b6f8_ae4fa0fa7c20, (LPVOID *)v3);
  if ( (int)Instance < 0 )
  {
    v5 = 916;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      Instance,
      v8,
      v9,
      v10);
    goto LABEL_16;
  }
  if ( *this != 8 )
    goto LABEL_12;
  v12[0] = 0;
  LOBYTE(v13) = 1;
  Instance = (void *)Microsoft::WRL::ComPtr<IActionSpaceFlow>::As<IDevicesFlow>(v12);
  if ( (int)Instance >= 0 )
  {
    Instance = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v12[0] + 12))(
                         *(_DWORD *)(*(_DWORD *)v12[0] + 12),
                         v12[0],
                         8);
    if ( (int)Instance < 0 )
    {
      v6 = 923;
      goto LABEL_10;
    }
    LOBYTE(v13) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12);
LABEL_12:
    Instance = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD))(*(_DWORD *)v11 + 12))(
                         *(_DWORD *)(*(_DWORD *)v11 + 12),
                         v11,
                         this[2],
                         this[1]);
    if ( (int)Instance >= 0 )
    {
      Instance = 0;
      goto LABEL_16;
    }
    v5 = 926;
    goto LABEL_14;
  }
  v6 = 922;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    v6,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    Instance,
    v8,
    v9,
    v10);
  LOBYTE(v13) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12);
LABEL_16:
  v13 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  return Instance;
}
