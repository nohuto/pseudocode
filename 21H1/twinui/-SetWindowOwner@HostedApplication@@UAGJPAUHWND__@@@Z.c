/*
 * XREFs of ?SetWindowOwner@HostedApplication@@UAGJPAUHWND__@@@Z @ 0x101BA7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x101B67B3 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 */

void *__stdcall HostedApplication::SetWindowOwner(HostedApplication *this, HWND a2)
{
  void *v2; // edi
  int v3; // edx
  int v4; // eax
  unsigned int v6; // [esp+0h] [ebp-20h]
  const char *v7; // [esp+4h] [ebp-1Ch]
  int v8; // [esp+8h] [ebp-18h]
  int v9[3]; // [esp+10h] [ebp-10h] BYREF
  int v10; // [esp+1Ch] [ebp-4h]
  int retaddr; // [esp+24h] [ebp+4h]

  v9[0] = 0;
  v10 = 0;
  v2 = (void *)Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
                 (_DWORD *)this + 8,
                 v9);
  if ( (int)v2 < 0 )
  {
    v3 = 1451;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v3,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v2,
      v6,
      v7,
      v8);
    goto LABEL_7;
  }
  v2 = (void *)(*(int (__thiscall **)(_DWORD, int, HWND))(*(_DWORD *)v9[0] + 24))(
                 *(_DWORD *)(*(_DWORD *)v9[0] + 24),
                 v9[0],
                 a2);
  if ( (int)v2 < 0 )
  {
    v3 = 1452;
    goto LABEL_5;
  }
  v2 = 0;
LABEL_7:
  v10 = -1;
  v4 = v9[0];
  if ( v9[0] )
  {
    v9[0] = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return v2;
}
