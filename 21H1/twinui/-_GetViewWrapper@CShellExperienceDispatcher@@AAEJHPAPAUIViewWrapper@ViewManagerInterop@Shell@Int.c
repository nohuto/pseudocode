/*
 * XREFs of ?_GetViewWrapper@CShellExperienceDispatcher@@AAEJHPAPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100B9623
 * Callers:
 *     ?QueueEvent@CShellExperienceDispatcher@@UAGJHPBGPAUIUnknown@@@Z @ 0x100B97E0 (-QueueEvent@CShellExperienceDispatcher@@UAGJHPBGPAUIUnknown@@@Z.c)
 *     ?ShellExperienceChanged@CShellExperienceDispatcher@@UAGJH@Z @ 0x100CEFA0 (-ShellExperienceChanged@CShellExperienceDispatcher@@UAGJH@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?WindowFromViewWrapper@ShellExperienceUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100B975C (-WindowFromViewWrapper@ShellExperienceUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@She.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100CED38 (-_InitializeExperienceId@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shel.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void *__thiscall CShellExperienceDispatcher::_GetViewWrapper(
        RTL_SRWLOCK *this,
        int a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **a3)
{
  void *v3; // ebx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v4; // esi
  CShellExperienceDispatcher *v5; // ecx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **v6; // edi
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **v7; // ebx
  bool v8; // zf
  void *v9; // eax
  void *v10; // edi
  ShellExperienceUtils *v12; // [esp+0h] [ebp-38h]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v13; // [esp+4h] [ebp-34h]
  int v14; // [esp+8h] [ebp-30h]
  void (__stdcall *v15)(PSRWLOCK); // [esp+14h] [ebp-24h] BYREF
  char *v16; // [esp+18h] [ebp-20h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v17; // [esp+1Ch] [ebp-1Ch] BYREF
  void (__stdcall *v18)(PSRWLOCK); // [esp+20h] [ebp-18h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v19; // [esp+24h] [ebp-14h] BYREF
  CShellExperienceDispatcher *v20; // [esp+28h] [ebp-10h]
  int v21; // [esp+34h] [ebp-4h]
  int v22; // [esp+40h] [ebp+8h]

  v20 = (CShellExperienceDispatcher *)this;
  v3 = 0;
  v22 = ~a2;
  v4 = 0;
  v17 = 0;
  v19 = 0;
  *a3 = 0;
  v21 = 1;
  AcquireSRWLockShared(this + 40);
  v5 = v20;
  v6 = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)*((_DWORD *)v20 + 30);
  if ( v6 != *((struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper ***)v20 + 31) )
  {
    v7 = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)*((_DWORD *)v20 + 31);
    do
    {
      if ( ShellExperienceUtils::WindowFromViewWrapper(v12, v13) == (HWND)v22 )
        break;
      v6 += 3;
    }
    while ( v6 != v7 );
    v4 = v17;
    v3 = 0;
    v5 = v20;
  }
  if ( v6 == *((struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper ***)v5 + 31) )
  {
    LOBYTE(v21) = 0;
    if ( v5 != (CShellExperienceDispatcher *)-160 )
    {
      v17 = (CShellExperienceDispatcher *)((char *)v5 + 160);
      v18 = ReleaseSRWLockShared;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, &v17);
    }
  }
  else
  {
    v8 = *v6 == 0;
    v17 = v6[1];
    if ( !v8 )
    {
      v4 = *v6;
      (*(void (__thiscall **)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_DWORD *)*v6 + 4))(
        *(_DWORD *)(*(_DWORD *)*v6 + 4),
        *v6);
      v5 = v20;
      v19 = v4;
    }
    LOBYTE(v21) = 0;
    if ( v5 != (CShellExperienceDispatcher *)-160 )
    {
      v16 = (char *)v5 + 160;
      v15 = ReleaseSRWLockShared;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v16);
      v5 = v20;
    }
    if ( v17 || (v9 = (void *)CShellExperienceDispatcher::_InitializeExperienceId(v5, v4), v10 = v9, (int)v9 >= 0) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v19);
      *a3 = v4;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\"
                                  "lib\\shellexperiencedispatcher.cpp",
        v9,
        (unsigned int)v12,
        (const char *)v13,
        v14);
      v4 = v19;
      v3 = v10;
    }
  }
  v21 = -1;
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_DWORD *)v4 + 8))(
      *(_DWORD *)(*(_DWORD *)v4 + 8),
      v4);
  return v3;
}
