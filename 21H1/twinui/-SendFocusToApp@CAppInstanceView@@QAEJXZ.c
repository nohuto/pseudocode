/*
 * XREFs of ?SendFocusToApp@CAppInstanceView@@QAEJXZ @ 0x1030F382
 * Callers:
 *     ?s_AppInstWndProc@CAppInstanceView@@SGJPAUHWND__@@IIJ@Z @ 0x103120F0 (-s_AppInstWndProc@CAppInstanceView@@SGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$As@UIComponentUIHostedAppFrame@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x1030630D (--$As@UIComponentUIHostedAppFrame@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QB.c)
 */

void *__thiscall CAppInstanceView::SendFocusToApp(CAppInstanceView *this)
{
  _DWORD *v1; // ecx
  void *v2; // esi
  int v3; // edx
  unsigned int v5; // [esp+0h] [ebp-20h]
  const char *v6; // [esp+4h] [ebp-1Ch]
  int v7; // [esp+8h] [ebp-18h]
  int v8[3]; // [esp+10h] [ebp-10h] BYREF
  int v9; // [esp+1Ch] [ebp-4h]
  int retaddr; // [esp+24h] [ebp+4h]

  v1 = (_DWORD *)((char *)this + 172);
  if ( *v1 )
  {
    v8[0] = 0;
    v9 = 0;
    v2 = (void *)Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IComponentUIHostedAppFrame>(v1, v8);
    if ( (int)v2 < 0 )
    {
      v3 = 1808;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        v3,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        v2,
        v5,
        v6,
        v7);
      v9 = -1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v8);
      return v2;
    }
    v2 = (void *)(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v8[0] + 24))(*(_DWORD *)(*(_DWORD *)v8[0] + 24), v8[0]);
    if ( (int)v2 < 0 )
    {
      v3 = 1809;
      goto LABEL_6;
    }
    v9 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v8);
  }
  return 0;
}
