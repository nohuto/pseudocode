/*
 * XREFs of ?HideComponent@ComponentUIPlugin@@UAGJKI@Z @ 0x101EF780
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
 *     ?_TryHideComponent@ComponentUIPlugin@@AAEJW4CRSComponentStateFlags@ViewEventHandlers@OneCore@Internal@Windows@@PAUIViewWrapper@ViewManagerInterop@Shell@56@@Z @ 0x101F1C02 (-_TryHideComponent@ComponentUIPlugin@@AAEJW4CRSComponentStateFlags@ViewEventHandlers@OneCore@Int.c)
 */

void *__stdcall ComponentUIPlugin::HideComponent(ComponentUIPlugin *this, unsigned int a2, unsigned int a3)
{
  int v3; // esi
  int v4; // edx
  int (__thiscall *v6)(_DWORD, _DWORD, unsigned int, int *); // ecx
  void *v7; // eax
  void *v8; // edi
  int v9; // edi
  void *v10; // eax
  int v11; // edx
  int v12; // eax
  int v13; // ecx
  int v14; // edx
  int v15; // ecx
  int v16; // ecx
  unsigned int v17; // [esp+0h] [ebp-38h]
  const char *v18; // [esp+4h] [ebp-34h]
  int v19; // [esp+8h] [ebp-30h]
  int v20; // [esp+18h] [ebp-20h] BYREF
  CHostExperienceManager *v21; // [esp+1Ch] [ebp-1Ch] BYREF
  int v22; // [esp+20h] [ebp-18h] BYREF
  int v23; // [esp+24h] [ebp-14h] BYREF
  _BYTE v24[9]; // [esp+2Bh] [ebp-Dh] BYREF
  int v25; // [esp+34h] [ebp-4h]
  int retaddr; // [esp+3Ch] [ebp+4h]

  v24[0] = 0;
  v3 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, unsigned int, _BYTE *))(**((_DWORD **)this + 22) + 64))(
         *(_DWORD *)(**((_DWORD **)this + 22) + 64),
         *((_DWORD *)this + 22),
         a2,
         a3,
         v24);
  if ( v3 < 0 )
  {
    v4 = 200;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (void *)v3,
      v17,
      v18,
      v19);
    return (void *)v3;
  }
  if ( !v24[0] )
  {
    v3 = -2147024891;
    v4 = 201;
    goto LABEL_3;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 36));
  v25 = 0;
  v6 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, int *))(**((_DWORD **)this + 22) + 56);
  v7 = (void *)v6(v6, *((_DWORD *)this + 22), a3, &v20);
  v8 = v7;
  if ( (int)v7 >= 0 )
  {
    v21 = 0;
    LOBYTE(v25) = 1;
    v9 = *((_DWORD *)this + 22);
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v21);
    v10 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int, CHostExperienceManager **))(*(_DWORD *)v9 + 44))(
                    *(_DWORD *)(*(_DWORD *)v9 + 44),
                    v9,
                    a3,
                    &v21);
    v8 = v10;
    if ( (int)v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        206,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        v10,
        v17,
        v18,
        v19);
LABEL_27:
      LOBYTE(v25) = 0;
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v21);
      goto LABEL_28;
    }
    v22 = 0;
    LOBYTE(v25) = 2;
    v8 = (void *)Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
                   &v21,
                   &v22);
    if ( (int)v8 < 0 )
    {
      v11 = 208;
      goto LABEL_24;
    }
    v12 = *((_DWORD *)this + 22);
    v20 &= ~1u;
    v8 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int, int))(*(_DWORD *)v12 + 60))(
                   *(_DWORD *)(*(_DWORD *)v12 + 60),
                   v12,
                   a3,
                   v20);
    if ( (int)v8 < 0 )
    {
      v11 = 210;
      goto LABEL_24;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::GetImpl'::`2'::impl,
      1u,
      v13,
      v13);
    v23 = 0;
    LOBYTE(v25) = 3;
    v8 = (void *)Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
                   &v22,
                   &v23);
    if ( (int)v8 >= 0 )
    {
      v8 = (void *)(*(int (__thiscall **)(_DWORD, int, const wchar_t *, _DWORD))(*(_DWORD *)v23 + 48))(
                     *(_DWORD *)(*(_DWORD *)v23 + 48),
                     v23,
                     L"CUI_IsShowRequested",
                     0);
      if ( (int)v8 >= 0 )
      {
        LOBYTE(v25) = 2;
        v16 = v23;
        if ( v23 )
        {
          v23 = 0;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
        }
        v8 = (void *)ComponentUIPlugin::_TryHideComponent(v20, v22);
        if ( (int)v8 >= 0 )
        {
          v8 = 0;
          goto LABEL_26;
        }
        v11 = 219;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          v11,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
          v8,
          v17,
          v18,
          v19);
LABEL_26:
        LOBYTE(v25) = 1;
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v22);
        goto LABEL_27;
      }
      v14 = 216;
    }
    else
    {
      v14 = 215;
    }
    wil::details::in1diag3::Return_Hr(
      v14,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v8,
      v17,
      v18,
      v19);
    LOBYTE(v25) = 2;
    v15 = v23;
    if ( v23 )
    {
      v23 = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
    }
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    204,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    v7,
    v17,
    v18,
    v19);
LABEL_28:
  v25 = -1;
  if ( this != (ComponentUIPlugin *)-36 )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 36));
  return v8;
}
