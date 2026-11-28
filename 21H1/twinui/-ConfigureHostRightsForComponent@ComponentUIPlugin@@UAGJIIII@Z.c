/*
 * XREFs of ?ConfigureHostRightsForComponent@ComponentUIPlugin@@UAGJIIII@Z @ 0x101EF240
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
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1013258F (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@details@wil.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x101B67B3 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ??$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x101EE622 (--$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIInspectable@@@WRL@Mic.c)
 */

void *__stdcall ComponentUIPlugin::ConfigureHostRightsForComponent(
        ComponentUIPlugin *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  void *result; // eax
  int v6; // ecx
  int v7; // edi
  void *v8; // eax
  void *v9; // edi
  void *v10; // eax
  int v11; // edx
  int v12; // eax
  int v13; // ecx
  int v14; // ecx
  unsigned int v15; // [esp+0h] [ebp-2Ch]
  const char *v16; // [esp+4h] [ebp-28h]
  int v17; // [esp+8h] [ebp-24h]
  int v18; // [esp+10h] [ebp-1Ch] BYREF
  CHostExperienceManager *v19; // [esp+14h] [ebp-18h] BYREF
  int v20; // [esp+18h] [ebp-14h] BYREF
  int v21[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v22; // [esp+28h] [ebp-4h]
  int retaddr; // [esp+30h] [ebp+4h]

  result = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, unsigned int, unsigned int))(**((_DWORD **)this + 22) + 84))(
                     *(_DWORD *)(**((_DWORD **)this + 22) + 84),
                     *((_DWORD *)this + 22),
                     a3,
                     a4,
                     a5);
  if ( (int)result >= 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::GetImpl'::`2'::impl,
      1u,
      v6,
      v6);
    v19 = 0;
    v22 = 0;
    v7 = *((_DWORD *)this + 22);
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v19);
    v8 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int, CHostExperienceManager **))(*(_DWORD *)v7 + 44))(
                   *(_DWORD *)(*(_DWORD *)v7 + 44),
                   v7,
                   a3,
                   &v19);
    v9 = v8;
    if ( (int)v8 >= 0 )
    {
      v20 = 0;
      LOBYTE(v22) = 1;
      v10 = (void *)Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
                      &v19,
                      &v20);
      v9 = v10;
      if ( (int)v10 >= 0 )
      {
        v21[0] = 0;
        LOBYTE(v22) = 2;
        v9 = (void *)Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
                       &v20,
                       v21);
        if ( (int)v9 >= 0 )
        {
          v12 = *((_DWORD *)this + 22);
          v18 = 0;
          v9 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int, int *))(*(_DWORD *)v12 + 88))(
                         *(_DWORD *)(*(_DWORD *)v12 + 88),
                         v12,
                         a3,
                         &v18);
          if ( (int)v9 >= 0 )
          {
            v9 = (void *)(*(int (__thiscall **)(_DWORD, int, const wchar_t *, int))(*(_DWORD *)v21[0] + 48))(
                           *(_DWORD *)(*(_DWORD *)v21[0] + 48),
                           v21[0],
                           L"CUI_HostRights",
                           v18);
            if ( (int)v9 >= 0 )
            {
              LOBYTE(v22) = 1;
              v14 = v21[0];
              if ( v21[0] )
              {
                v21[0] = 0;
                (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
              }
              LOBYTE(v22) = 0;
              Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v20);
              v9 = 0;
              goto LABEL_18;
            }
            v11 = 359;
          }
          else
          {
            v11 = 358;
          }
        }
        else
        {
          v11 = 355;
        }
        wil::details::in1diag3::Return_Hr(
          v11,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
          v9,
          v15,
          v16,
          v17);
        LOBYTE(v22) = 1;
        v13 = v21[0];
        if ( v21[0] )
        {
          v21[0] = 0;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          353,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
          v10,
          v15,
          v16,
          v17);
      }
      LOBYTE(v22) = 0;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v20);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        351,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        v8,
        v15,
        v16,
        v17);
    }
LABEL_18:
    v22 = -1;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v19);
    return v9;
  }
  return result;
}
