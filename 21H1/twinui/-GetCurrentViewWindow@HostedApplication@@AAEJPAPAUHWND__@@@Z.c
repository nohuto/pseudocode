/*
 * XREFs of ?GetCurrentViewWindow@HostedApplication@@AAEJPAPAUHWND__@@@Z @ 0x101B89A4
 * Callers:
 *     ?SetParentWindow@HostedApplication@@UAGJPAUHWND__@@@Z @ 0x101BA5C0 (-SetParentWindow@HostedApplication@@UAGJPAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x101B67B3 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 */

int __thiscall HostedApplication::GetCurrentViewWindow(HostedApplication *this, HWND *a2)
{
  void *v2; // eax
  int v3; // edi
  _DWORD **v4; // edi
  int v5; // edx
  int v6; // eax
  unsigned int v8; // [esp+0h] [ebp-28h]
  const char *v9; // [esp+4h] [ebp-24h]
  int v10; // [esp+8h] [ebp-20h]
  HWND v11; // [esp+10h] [ebp-18h] BYREF
  _DWORD **v12; // [esp+14h] [ebp-14h] BYREF
  int v13[3]; // [esp+18h] [ebp-10h] BYREF
  int v14; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  v12 = 0;
  *a2 = 0;
  v14 = 0;
  v2 = (void *)Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
                 (_DWORD *)this + 8,
                 (int *)&v12);
  v3 = (int)v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      1512,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v2,
      v8,
      v9,
      v10);
    goto LABEL_12;
  }
  v13[0] = 0;
  LOBYTE(v14) = 1;
  v4 = v12;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
  v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v4)(
         **v4,
         v4,
         &_GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
         v13);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v13[0] + 24))(
           *(_DWORD *)(*(_DWORD *)v13[0] + 24),
           v13[0],
           &v11);
    if ( v3 >= 0 )
    {
      if ( v11 )
      {
        *a2 = v11;
        v3 = 0;
        goto LABEL_11;
      }
      v3 = -2147467259;
      v5 = 1520;
    }
    else
    {
      v5 = 1516;
    }
  }
  else
  {
    v5 = 1514;
  }
  wil::details::in1diag3::Return_Hr(
    v5,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (void *)v3,
    v8,
    v9,
    v10);
LABEL_11:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
LABEL_12:
  v14 = -1;
  v6 = (int)v12;
  if ( v12 )
  {
    v12 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v3;
}
