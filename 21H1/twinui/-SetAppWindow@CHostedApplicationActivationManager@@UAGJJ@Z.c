/*
 * XREFs of ?SetAppWindow@CHostedApplicationActivationManager@@UAGJJ@Z @ 0x101B5EE0
 * Callers:
 *     ?SetHostedAppWindow@CHostedApplicationActivationManager@@UAGJPAUHWND__@@@Z @ 0x101B5FE0 (-SetHostedAppWindow@CHostedApplicationActivationManager@@UAGJPAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$As@UIHostedApplicationBridgeWindow@@@?$ComPtr@UIHostedApplicationFrameWindow@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@@Details@12@@Z @ 0x101A3306 (--$As@UIHostedApplicationBridgeWindow@@@-$ComPtr@UIHostedApplicationFrameWindow@@@WRL@Microsoft@.c)
 */

int __stdcall CHostedApplicationActivationManager::SetAppWindow(CHostedApplicationActivationManager *this, HWND hWnd)
{
  int v2; // esi
  int v3; // edx
  unsigned int v5; // [esp+0h] [ebp-20h]
  const char *v6; // [esp+4h] [ebp-1Ch]
  int v7; // [esp+8h] [ebp-18h]
  int v8[3]; // [esp+10h] [ebp-10h] BYREF
  int v9; // [esp+1Ch] [ebp-4h]
  int retaddr; // [esp+24h] [ebp+4h]

  v8[0] = 0;
  v9 = 0;
  if ( Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow>::As<IHostedApplicationBridgeWindow>(
         (_DWORD *)this + 22,
         v8) < 0 )
  {
    SetWindowLongW(hWnd, -8, *((_DWORD *)this + 14));
    if ( GetWindowLongW(hWnd, -8) != *((_DWORD *)this + 14) )
    {
      v2 = -2147467259;
      v3 = 181;
      goto LABEL_6;
    }
LABEL_7:
    v2 = 0;
    goto LABEL_8;
  }
  v2 = (*(int (__thiscall **)(_DWORD, int, HWND))(*(_DWORD *)v8[0] + 44))(
         *(_DWORD *)(*(_DWORD *)v8[0] + 44),
         v8[0],
         hWnd);
  if ( v2 >= 0 )
    goto LABEL_7;
  v3 = 176;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    v3,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\applicationhost.cpp",
    (void *)v2,
    v5,
    v6,
    v7);
LABEL_8:
  v9 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v8);
  return v2;
}
