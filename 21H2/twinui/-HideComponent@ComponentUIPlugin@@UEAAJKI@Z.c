/*
 * XREFs of ?HideComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x18019C370
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008EA0C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x18014F08C (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ??$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18019A628 (--$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18019CA5C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@details@wil.c)
 *     ?_TryHideComponent@ComponentUIPlugin@@AEAAJW4CRSComponentStateFlags@ViewEventHandlers@OneCore@Internal@Windows@@PEAUIViewWrapper@ViewManagerInterop@Shell@56@@Z @ 0x18019F178 (-_TryHideComponent@ComponentUIPlugin@@AEAAJW4CRSComponentStateFlags@ViewEventHandlers@OneCore@In.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ComponentUIPlugin::HideComponent(ComponentUIPlugin *this, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rbx
  int v9; // eax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v18; // [rsp+30h] [rbp-30h] BYREF
  __int64 v19; // [rsp+38h] [rbp-28h] BYREF
  __int64 v20; // [rsp+40h] [rbp-20h] BYREF
  _RTL_CRITICAL_SECTION *v21[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  char v23; // [rsp+80h] [rbp+20h] BYREF
  unsigned int v24; // [rsp+98h] [rbp+38h] BYREF

  v21[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  v3 = a3;
  v23 = 0;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, char *))(**((_QWORD **)this + 18) + 128LL))(
         *((_QWORD *)this + 18),
         a2,
         a3,
         &v23);
  if ( (v5 & 0x80000000) == 0 )
  {
    if ( !v23 )
    {
      v5 = -2147024891;
      v6 = 201LL;
      goto LABEL_3;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
    v21[0] = (_RTL_CRITICAL_SECTION *)((char *)this + 64);
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 18) + 112LL))(
           *((_QWORD *)this + 18),
           v3,
           &v24);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCC,
        (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v7);
LABEL_28:
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v21);
      return v5;
    }
    v20 = 0LL;
    v8 = *((_QWORD *)this + 18);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 88LL))(v8, v3, &v20);
    v5 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCE,
        (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v9);
LABEL_27:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
      goto LABEL_28;
    }
    v19 = 0LL;
    v10 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
            &v20,
            &v19);
    v5 = v10;
    if ( v10 < 0 )
    {
      v11 = 208LL;
      goto LABEL_24;
    }
    v24 &= ~1u;
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 18) + 120LL))(*((_QWORD *)this + 18), v3);
    v5 = v10;
    if ( v10 < 0 )
    {
      v11 = 210LL;
      goto LABEL_24;
    }
    LOBYTE(v12) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::GetImpl'::`2'::impl,
      v12);
    v18 = 0LL;
    v13 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
            &v19,
            &v18);
    v5 = v13;
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)v18 + 96LL))(
              v18,
              L"CUI_IsShowRequested",
              0LL);
      v5 = v13;
      if ( v13 >= 0 )
      {
        v16 = v18;
        if ( v18 )
        {
          v18 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        v10 = ComponentUIPlugin::_TryHideComponent(v16, v24, v19);
        v5 = v10;
        if ( v10 >= 0 )
        {
          v5 = 0;
          goto LABEL_26;
        }
        v11 = 219LL;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
          (const char *)(unsigned int)v10);
LABEL_26:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
        goto LABEL_27;
      }
      v14 = 216LL;
    }
    else
    {
      v14 = 215LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v13);
    v15 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    goto LABEL_26;
  }
  v6 = 200LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    (const char *)v5);
  return v5;
}
