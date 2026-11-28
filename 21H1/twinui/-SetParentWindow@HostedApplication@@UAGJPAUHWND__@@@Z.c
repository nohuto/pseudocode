/*
 * XREFs of ?SetParentWindow@HostedApplication@@UAGJPAUHWND__@@@Z @ 0x101BA5C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x101B67B3 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ?GetCurrentViewWindow@HostedApplication@@AAEJPAPAUHWND__@@@Z @ 0x101B89A4 (-GetCurrentViewWindow@HostedApplication@@AAEJPAPAUHWND__@@@Z.c)
 */

void *__stdcall HostedApplication::SetParentWindow(HostedApplication *this, HWND a2)
{
  int CurrentViewWindow; // esi
  int v3; // edx
  int v5; // eax
  void *v6; // edi
  int v7; // edx
  int v8; // eax
  HWND v9; // [esp-4h] [ebp-28h]
  unsigned int v10; // [esp+0h] [ebp-24h]
  const char *v11; // [esp+4h] [ebp-20h]
  int v12; // [esp+8h] [ebp-1Ch]
  HWND v13; // [esp+10h] [ebp-14h] BYREF
  int v14[3]; // [esp+14h] [ebp-10h] BYREF
  int v15; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  if ( !*((_DWORD *)this + 10) )
  {
    CurrentViewWindow = -2147418113;
    v3 = 1459;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v3,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (void *)CurrentViewWindow,
      v10,
      v11,
      v12);
    return (void *)CurrentViewWindow;
  }
  CurrentViewWindow = HostedApplication::GetCurrentViewWindow(this, &v13);
  if ( CurrentViewWindow < 0 )
  {
    v3 = 1462;
    goto LABEL_3;
  }
  v5 = *((_DWORD *)this + 10);
  v9 = v13;
  *((_DWORD *)this + 9) = a2;
  CurrentViewWindow = (*(int (__thiscall **)(_DWORD, int, HWND, HWND))(*(_DWORD *)v5 + 16))(
                        *(_DWORD *)(*(_DWORD *)v5 + 16),
                        v5,
                        a2,
                        v9);
  if ( CurrentViewWindow < 0 )
  {
    v3 = 1468;
    goto LABEL_3;
  }
  v14[0] = 0;
  v15 = 0;
  v6 = (void *)Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
                 (_DWORD *)this + 8,
                 v14);
  if ( (int)v6 >= 0 )
  {
    v6 = (void *)(*(int (__thiscall **)(_DWORD, int, const wchar_t *, HWND))(*(_DWORD *)v14[0] + 48))(
                   *(_DWORD *)(*(_DWORD *)v14[0] + 48),
                   v14[0],
                   L"HAEM_ParentBridgeWindow",
                   a2);
    if ( (int)v6 >= 0 )
    {
      v6 = 0;
      goto LABEL_14;
    }
    v7 = 1475;
  }
  else
  {
    v7 = 1474;
  }
  wil::details::in1diag3::Return_Hr(
    v7,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    v6,
    v10,
    v11,
    v12);
LABEL_14:
  v15 = -1;
  v8 = v14[0];
  if ( v14[0] )
  {
    v14[0] = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return v6;
}
