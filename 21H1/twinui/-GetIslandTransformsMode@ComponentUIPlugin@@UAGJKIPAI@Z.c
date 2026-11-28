/*
 * XREFs of ?GetIslandTransformsMode@ComponentUIPlugin@@UAGJKIPAI@Z @ 0x101EF5C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x101EE622 (--$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIInspectable@@@WRL@Mic.c)
 */

int __stdcall ComponentUIPlugin::GetIslandTransformsMode(
        ComponentUIPlugin *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int *a4)
{
  int v4; // eax
  void *v5; // eax
  void *v6; // esi
  int v8; // edi
  void *v9; // eax
  void *v10; // eax
  int v11; // edi
  int v12; // eax
  unsigned int v13; // [esp+0h] [ebp-48h]
  const char *v14; // [esp+4h] [ebp-44h]
  int v15; // [esp+8h] [ebp-40h]
  unsigned int v16; // [esp+10h] [ebp-38h] BYREF
  int v17; // [esp+14h] [ebp-34h] BYREF
  CHostExperienceManager *v18; // [esp+18h] [ebp-30h] BYREF
  char v19; // [esp+1Fh] [ebp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+20h] [ebp-28h] BYREF
  int v21; // [esp+34h] [ebp-14h]
  int v22; // [esp+44h] [ebp-4h]
  int retaddr; // [esp+4Ch] [ebp+4h]

  *a4 = 0;
  v4 = *((_DWORD *)this + 20);
  v19 = 0;
  v5 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int, unsigned int, char *))(*(_DWORD *)v4 + 64))(
                 *(_DWORD *)(*(_DWORD *)v4 + 64),
                 v4,
                 a2,
                 a3,
                 &v19);
  v6 = v5;
  if ( (int)v5 >= 0 )
  {
    if ( !v19 )
      return -2147024891;
    v18 = 0;
    v22 = 0;
    v8 = *((_DWORD *)this + 20);
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v18);
    v9 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int, CHostExperienceManager **))(*(_DWORD *)v8 + 44))(
                   *(_DWORD *)(*(_DWORD *)v8 + 44),
                   v8,
                   a3,
                   &v18);
    v6 = v9;
    if ( (int)v9 >= 0 )
    {
      v17 = 0;
      LOBYTE(v22) = 1;
      v10 = (void *)Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
                      &v18,
                      &v17);
      v6 = v10;
      if ( (int)v10 >= 0 )
      {
        v11 = v17;
        v21 = 0;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"IslandTansformsMode",
          0x14u,
          0x13u);
        LOBYTE(v22) = 2;
        v12 = (*(int (__thiscall **)(_DWORD, int, int, unsigned int *))(*(_DWORD *)v11 + 208))(
                *(_DWORD *)(*(_DWORD *)v11 + 208),
                v11,
                v21,
                &v16);
        LOBYTE(v22) = 1;
        v21 = 0;
        if ( v12 >= 0 )
          *a4 = v16;
        v6 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          419,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
          v10,
          v13,
          v14,
          v15);
      }
      LOBYTE(v22) = 0;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        416,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        v9,
        v13,
        v14,
        v15);
    }
    v22 = -1;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v18);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      412,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v5,
      v13,
      v14,
      v15);
  }
  return (int)v6;
}
