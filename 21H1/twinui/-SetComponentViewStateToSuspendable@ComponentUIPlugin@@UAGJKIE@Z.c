/*
 * XREFs of ?SetComponentViewStateToSuspendable@ComponentUIPlugin@@UAGJKIE@Z @ 0x101EFE90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1013258F (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@details@wil.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x101B67B3 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ?_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AAEJIIPAPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x101F08C0 (-_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AAEJIIPAPAUIViewWrapper@ViewManagerInte.c)
 */

void *__stdcall ComponentUIPlugin::SetComponentViewStateToSuspendable(
        ComponentUIPlugin *this,
        unsigned int a2,
        unsigned int a3,
        unsigned __int8 a4)
{
  int v4; // ecx
  void *v5; // edi
  int v6; // edx
  int v7; // edx
  int v8; // ecx
  int v9; // ecx
  int (__thiscall *v10)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, int); // esi
  unsigned int v12; // [esp+0h] [ebp-24h]
  const char *v13; // [esp+4h] [ebp-20h]
  int v14; // [esp+8h] [ebp-1Ch]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v15; // [esp+10h] [ebp-14h] BYREF
  int v16[3]; // [esp+14h] [ebp-10h] BYREF
  int v17; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  v15 = 0;
  v17 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v15);
  v5 = (void *)ComponentUIPlugin::_CheckHostAndGetComponentViewWrapper(
                 (ComponentUIPlugin *)((char *)this - 56),
                 a2,
                 a3,
                 &v15);
  if ( (int)v5 < 0 )
  {
    v6 = 264;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v5,
      v12,
      v13,
      v14);
    goto LABEL_20;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::GetImpl'::`2'::impl,
    1u,
    v4,
    v4);
  v16[0] = 0;
  LOBYTE(v17) = 1;
  v5 = (void *)Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
                 &v15,
                 v16);
  if ( (int)v5 >= 0 )
  {
    v5 = (void *)(*(int (__thiscall **)(_DWORD, int, const wchar_t *, _DWORD))(*(_DWORD *)v16[0] + 48))(
                   *(_DWORD *)(*(_DWORD *)v16[0] + 48),
                   v16[0],
                   L"CUI_IsSuspendable",
                   a4);
    if ( (int)v5 >= 0 )
    {
      v5 = (void *)(*(int (__thiscall **)(_DWORD, int, const wchar_t *, _DWORD))(*(_DWORD *)v16[0] + 48))(
                     *(_DWORD *)(*(_DWORD *)v16[0] + 48),
                     v16[0],
                     L"CUI_IsShowRequested",
                     0);
      if ( (int)v5 >= 0 )
      {
        LOBYTE(v17) = 0;
        v9 = v16[0];
        if ( v16[0] )
        {
          v16[0] = 0;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
        }
        v10 = *(int (__thiscall **)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, int))(*(_DWORD *)v15 + 196);
        if ( a4 )
        {
          v5 = (void *)v10(v10, v15, 1);
          if ( (int)v5 < 0 )
          {
            v6 = 282;
            goto LABEL_18;
          }
        }
        else
        {
          v5 = (void *)v10(v10, v15, 3);
          if ( (int)v5 < 0 )
          {
            v6 = 286;
            goto LABEL_18;
          }
        }
        v5 = 0;
        goto LABEL_20;
      }
      v7 = 277;
    }
    else
    {
      v7 = 271;
    }
  }
  else
  {
    v7 = 269;
  }
  wil::details::in1diag3::Return_Hr(
    v7,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    v5,
    v12,
    v13,
    v14);
  LOBYTE(v17) = 0;
  v8 = v16[0];
  if ( v16[0] )
  {
    v16[0] = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
LABEL_20:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v15);
  return v5;
}
