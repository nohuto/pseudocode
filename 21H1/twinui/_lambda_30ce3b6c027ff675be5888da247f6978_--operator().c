/*
 * XREFs of _lambda_30ce3b6c027ff675be5888da247f6978_::operator() @ 0x101320A8
 * Callers:
 *     ?_RecoverViews@ComponentUIPlugin@@AAEJXZ @ 0x101F19A5 (-_RecoverViews@ComponentUIPlugin@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _lambda_e6d673aabd0ea83d93fd6f704707c5c1_::operator() @ 0x101323F5 (_lambda_e6d673aabd0ea83d93fd6f704707c5c1_--operator().c)
 *     ?reset@?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@QAEXPAX@Z @ 0x1019C6F2 (-reset@-$unique_storage@U-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@@YGX0@ZU-$inte.c)
 *     ??1?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QAE@XZ @ 0x101B40D1 (--1-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@det.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x101B67B3 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QBEXXZ @ 0x101C89A3 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x101EE592 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UINtUserViewWrapp.c)
 *     ?_RegisterForWindowReadiness@ComponentUIPlugin@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x101F1A86 (-_RegisterForWindowReadiness@ComponentUIPlugin@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 */

void *__thiscall lambda_30ce3b6c027ff675be5888da247f6978_::operator()(ComponentUIPlugin **this)
{
  void *v2; // eax
  void *v3; // edi
  int v4; // edx
  int v5; // edx
  int v6; // ecx
  int (__thiscall *v7)(_DWORD, _DWORD, int, int); // ecx
  int v8; // edx
  void *v9; // eax
  int v10; // ecx
  int v12; // [esp-4h] [ebp-50h]
  unsigned int v13; // [esp+0h] [ebp-4Ch]
  const char *v14; // [esp+4h] [ebp-48h]
  int v15; // [esp+8h] [ebp-44h]
  ComponentUIPlugin *v16; // [esp+10h] [ebp-3Ch] BYREF
  char v17; // [esp+14h] [ebp-38h]
  _BYTE v18[4]; // [esp+18h] [ebp-34h] BYREF
  int v19; // [esp+1Ch] [ebp-30h] BYREF
  int v20; // [esp+20h] [ebp-2Ch] BYREF
  int v21; // [esp+24h] [ebp-28h] BYREF
  int v22; // [esp+28h] [ebp-24h] BYREF
  int v23; // [esp+2Ch] [ebp-20h] BYREF
  int v24; // [esp+30h] [ebp-1Ch] BYREF
  int v25; // [esp+34h] [ebp-18h] BYREF
  int v26; // [esp+38h] [ebp-14h] BYREF
  _BYTE v27[9]; // [esp+3Fh] [ebp-Dh] BYREF
  int v28; // [esp+48h] [ebp-4h]
  int retaddr; // [esp+50h] [ebp+4h]

  v16 = *this;
  v17 = 1;
  v28 = 0;
  v2 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int *))(**(_DWORD **)v16 + 24))(
                 *(_DWORD *)(**(_DWORD **)v16 + 24),
                 *(_DWORD *)v16,
                 &v25);
  v3 = v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      736,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v2,
      v13,
      v14,
      v15);
    goto LABEL_41;
  }
  v3 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int, _BYTE *))(**((_DWORD **)this[1] + 36) + 40))(
                 *(_DWORD *)(**((_DWORD **)this[1] + 36) + 40),
                 *((_DWORD *)this[1] + 36),
                 v25,
                 v18);
  if ( (int)v3 >= 0 )
  {
    v26 = 0;
    LOBYTE(v28) = 1;
    v3 = (void *)Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(&v26);
    if ( (int)v3 < 0 )
    {
      v4 = 757;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        v4,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        v3,
        v13,
        v14,
        v15);
      goto LABEL_39;
    }
    v3 = (void *)(*(int (__thiscall **)(_DWORD, int, const wchar_t *, int *))(*(_DWORD *)v26 + 44))(
                   *(_DWORD *)(*(_DWORD *)v26 + 44),
                   v26,
                   L"CUI_IsShowRequested",
                   &v22);
    if ( (int)v3 < 0 )
    {
      v4 = 760;
      goto LABEL_27;
    }
    if ( v22 )
    {
      v3 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int, int))(**((_DWORD **)this[1] + 36) + 60))(
                     *(_DWORD *)(**((_DWORD **)this[1] + 36) + 60),
                     *((_DWORD *)this[1] + 36),
                     v25,
                     1);
      if ( (int)v3 < 0 )
      {
        v4 = 763;
        goto LABEL_27;
      }
    }
    v3 = (void *)(*(int (__thiscall **)(_DWORD, int, const wchar_t *, int *))(*(_DWORD *)v26 + 44))(
                   *(_DWORD *)(*(_DWORD *)v26 + 44),
                   v26,
                   L"CUI_IsSuspendable",
                   &v21);
    if ( (int)v3 < 0 )
    {
      v4 = 767;
      goto LABEL_27;
    }
    v5 = 1;
    if ( !v21 )
      v5 = (v22 != 0) + 3;
    v3 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)*this + 196))(
                   *(_DWORD *)(**(_DWORD **)*this + 196),
                   *(_DWORD *)*this,
                   v5);
    if ( (int)v3 < 0 )
    {
      v4 = 776;
      goto LABEL_27;
    }
    v3 = (void *)(*(int (__thiscall **)(_DWORD, int, const wchar_t *, int *))(*(_DWORD *)v26 + 44))(
                   *(_DWORD *)(*(_DWORD *)v26 + 44),
                   v26,
                   L"CUI_DialogsEnabled",
                   &v20);
    if ( (int)v3 < 0 )
    {
      v4 = 780;
      goto LABEL_27;
    }
    LOBYTE(v6) = v20 != 0;
    v12 = v6;
    v7 = *(int (__thiscall **)(_DWORD, _DWORD, int, int))(**((_DWORD **)this[1] + 36) + 80);
    v3 = (void *)v7(v7, *((_DWORD *)this[1] + 36), v25, v12);
    if ( (int)v3 < 0 )
    {
      v4 = 781;
      goto LABEL_27;
    }
    v3 = (void *)(*(int (__thiscall **)(_DWORD, int, const wchar_t *, int *))(*(_DWORD *)v26 + 44))(
                   *(_DWORD *)(*(_DWORD *)v26 + 44),
                   v26,
                   L"CUI_HostRights",
                   &v19);
    if ( (int)v3 < 0 )
    {
      v4 = 785;
      goto LABEL_27;
    }
    v3 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int, int, int))(**((_DWORD **)this[1] + 36) + 84))(
                   *(_DWORD *)(**((_DWORD **)this[1] + 36) + 84),
                   *((_DWORD *)this[1] + 36),
                   v25,
                   3,
                   v19);
    if ( (int)v3 < 0 )
    {
      v4 = 787;
      goto LABEL_27;
    }
    v3 = (void *)ComponentUIPlugin::_RegisterForWindowReadiness(
                   this[1],
                   *(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)*this);
    if ( (int)v3 < 0 )
    {
      v4 = 789;
      goto LABEL_27;
    }
    v23 = 0;
    LOBYTE(v28) = 2;
    v3 = (void *)Microsoft::WRL::ComPtr<INtUserViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(&v23);
    if ( (int)v3 >= 0 )
    {
      v3 = (void *)(*(int (__thiscall **)(_DWORD, int, _BYTE *))(*(_DWORD *)v23 + 36))(
                     *(_DWORD *)(*(_DWORD *)v23 + 36),
                     v23,
                     v27);
      if ( (int)v3 >= 0 )
      {
        if ( v27[0] )
        {
          v24 = 0;
          LOBYTE(v28) = 3;
          wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>::reset(0);
          v9 = (void *)(*(int (__thiscall **)(_DWORD, int, int, _DWORD, int *))(*((_DWORD *)this[1] + 15) + 12))(
                         *(_DWORD *)(*((_DWORD *)this[1] + 15) + 12),
                         (int)this[1] + 60,
                         v25,
                         0,
                         &v24);
          v3 = v9;
          if ( (int)v9 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              800,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
              v9,
              v13,
              v14,
              v15);
            LOBYTE(v28) = 2;
            wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>::~unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>(&v24);
            goto LABEL_38;
          }
          wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::SetEvent(&v24);
          LOBYTE(v28) = 2;
          wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>::~unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>(&v24);
        }
        v17 = 0;
        v3 = 0;
        goto LABEL_38;
      }
      v8 = 796;
    }
    else
    {
      v8 = 795;
    }
    wil::details::in1diag3::Return_Hr(
      v8,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v3,
      v13,
      v14,
      v15);
LABEL_38:
    LOBYTE(v28) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
LABEL_39:
    LOBYTE(v28) = 0;
    v10 = v26;
    if ( v26 )
    {
      v26 = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
    }
  }
LABEL_41:
  v28 = -1;
  if ( v17 )
  {
    v17 = 0;
    lambda_e6d673aabd0ea83d93fd6f704707c5c1_::operator()(&v16);
  }
  return v3;
}
