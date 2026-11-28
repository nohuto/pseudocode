/*
 * XREFs of ?StartSwipe@TouchpadActionsGestureHandler@@UAGJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z @ 0x103B7A60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__stdcall TouchpadActionsGestureHandler::StartSwipe(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int v6; // edi
  void *v7; // eax
  void *v8; // esi
  int v9; // eax
  unsigned int v11; // [esp+0h] [ebp-20h]
  const char *v12; // [esp+4h] [ebp-1Ch]
  int v13; // [esp+8h] [ebp-18h]
  int v14[4]; // [esp+10h] [ebp-10h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  v14[0] = 0;
  v14[3] = 0;
  v6 = *(_DWORD *)(a1 + 12);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v14);
  v7 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int, int *))(*(_DWORD *)v6 + 12))(
                 *(_DWORD *)(*(_DWORD *)v6 + 12),
                 v6,
                 a5,
                 a6,
                 v14);
  v8 = v7;
  if ( (int)v7 >= 0 )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(a1 + 16));
    v9 = v14[0];
    if ( v14[0] )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v14[0] + 4))(*(_DWORD *)(*(_DWORD *)v14[0] + 4), v14[0]);
      v9 = v14[0];
    }
    *(_DWORD *)(a1 + 16) = v9;
    v8 = 0;
    *(_DWORD *)(a1 + 20) = a2;
    *(_DWORD *)(a1 + 24) = a3;
    *(_BYTE *)(a1 + 28) = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      60,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadactionsgesturehandler.cpp",
      v7,
      v11,
      v12,
      v13);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v14);
  return v8;
}
