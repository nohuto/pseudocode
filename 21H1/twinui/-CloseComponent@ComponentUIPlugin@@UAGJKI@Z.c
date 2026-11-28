/*
 * XREFs of ?CloseComponent@ComponentUIPlugin@@UAGJKI@Z @ 0x101EF120
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x101EE622 (--$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIInspectable@@@WRL@Mic.c)
 */

int __stdcall ComponentUIPlugin::CloseComponent(ComponentUIPlugin *this, unsigned int a2, unsigned int a3)
{
  int v3; // eax
  int v4; // esi
  int v5; // edx
  int v6; // edi
  void *v7; // eax
  int v8; // edx
  unsigned int v10; // [esp+0h] [ebp-28h]
  const char *v11; // [esp+4h] [ebp-24h]
  int v12; // [esp+8h] [ebp-20h]
  int v13; // [esp+10h] [ebp-18h] BYREF
  CHostExperienceManager *v14; // [esp+14h] [ebp-14h] BYREF
  _BYTE v15[9]; // [esp+1Bh] [ebp-Dh] BYREF
  int v16; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  v3 = *((_DWORD *)this + 22);
  v15[0] = 0;
  v4 = (*(int (__thiscall **)(_DWORD, int, unsigned int, unsigned int, _BYTE *))(*(_DWORD *)v3 + 64))(
         *(_DWORD *)(*(_DWORD *)v3 + 64),
         v3,
         a2,
         a3,
         v15);
  if ( v4 >= 0 )
  {
    if ( !v15[0] )
    {
      v4 = -2147024891;
      v5 = 227;
      goto LABEL_3;
    }
    v14 = 0;
    v16 = 0;
    v6 = *((_DWORD *)this + 22);
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v14);
    v7 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int, CHostExperienceManager **))(*(_DWORD *)v6 + 44))(
                   *(_DWORD *)(*(_DWORD *)v6 + 44),
                   v6,
                   a3,
                   &v14);
    v4 = (int)v7;
    if ( (int)v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        229,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        v7,
        v10,
        v11,
        v12);
LABEL_15:
      v16 = -1;
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v14);
      return v4;
    }
    v13 = 0;
    LOBYTE(v16) = 1;
    v4 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
           &v14,
           &v13);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v13 + 196))(
             *(_DWORD *)(*(_DWORD *)v13 + 196),
             v13,
             0);
      if ( v4 >= 0 )
      {
        v4 = 0;
        goto LABEL_14;
      }
      v8 = 232;
    }
    else
    {
      v8 = 231;
    }
    wil::details::in1diag3::Return_Hr(
      v8,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (void *)v4,
      v10,
      v11,
      v12);
LABEL_14:
    LOBYTE(v16) = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v13);
    goto LABEL_15;
  }
  v5 = 226;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    v5,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    (void *)v4,
    v10,
    v11,
    v12);
  return v4;
}
