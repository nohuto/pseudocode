/*
 * XREFs of ?_OnNavigateToView@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100CF177
 * Callers:
 *     ?Invoke@CShellExperienceDispatcher@@UAGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x100CD660 (-Invoke@CShellExperienceDispatcher@@UAGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Window.c)
 * Callees:
 *     ??8Wrappers@WRL@Microsoft@@YG_NABVHString@012@ABQAUHSTRING__@@@Z @ 0x1009C77D (--8Wrappers@WRL@Microsoft@@YG_NABVHString@012@ABQAUHSTRING__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@6@@Z @ 0x100BE330 (-_NotifyListener@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Intern.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_OnViewCreated@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100CECF8 (-_OnViewCreated@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Interna.c)
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100CF3FA (-_FlushQueuedEvents@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100CF5C1 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void *__thiscall CShellExperienceDispatcher::_OnNavigateToView(RTL_SRWLOCK *this, int **a2)
{
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v3; // edi
  char *Ptr; // esi
  char *v5; // eax
  char *v6; // edi
  bool v7; // zf
  int **v8; // esi
  void *v9; // esi
  HSTRING *v10; // esi
  HSTRING *v11; // edi
  void (__stdcall *v12)(PSRWLOCK); // eax
  void (__stdcall *v13)(PSRWLOCK); // ecx
  void (__stdcall *v14)(PSRWLOCK); // edi
  HSTRING *v15; // esi
  HSTRING *v16; // eax
  unsigned int v18; // [esp+0h] [ebp-44h]
  const char *v19; // [esp+4h] [ebp-40h]
  int v20; // [esp+8h] [ebp-3Ch]
  HSTRING *v21; // [esp+14h] [ebp-30h]
  HSTRING *newString; // [esp+18h] [ebp-2Ch] BYREF
  void (__stdcall *v23)(PSRWLOCK); // [esp+1Ch] [ebp-28h] BYREF
  int v24; // [esp+20h] [ebp-24h]
  RTL_SRWLOCK *v25; // [esp+24h] [ebp-20h] BYREF
  HSTRING *v26; // [esp+28h] [ebp-1Ch]
  void (__stdcall *v27)(PSRWLOCK); // [esp+2Ch] [ebp-18h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v28; // [esp+30h] [ebp-14h] BYREF
  HSTRING string[3]; // [esp+34h] [ebp-10h] BYREF
  int v30; // [esp+40h] [ebp-4h]

  v3 = 0;
  v28 = 0;
  v30 = 1;
  v21 = (HSTRING *)&this[40];
  AcquireSRWLockShared(this + 40);
  Ptr = (char *)this[30].Ptr;
  v24 = 1;
  v5 = (char *)this[31].Ptr;
  v25 = (RTL_SRWLOCK *)Ptr;
  if ( Ptr != v5 )
  {
    v6 = v5;
    do
    {
      if ( SHIsSameObject(*(int ***)Ptr, a2) )
        break;
      Ptr += 12;
    }
    while ( Ptr != v6 );
    v3 = v28;
    v25 = (RTL_SRWLOCK *)Ptr;
  }
  if ( Ptr == this[31].Ptr )
  {
    LOBYTE(v24) = 0;
LABEL_30:
    LOBYTE(v30) = 0;
    if ( this != (RTL_SRWLOCK *)-160 )
    {
      v25 = this + 40;
      v27 = ReleaseSRWLockShared;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v27, &v25);
    }
    if ( !(_BYTE)v24 )
    {
      v9 = CShellExperienceDispatcher::_OnViewCreated(
             (CShellExperienceDispatcher *)this,
             (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)a2);
      if ( (int)v9 < 0 )
        goto LABEL_36;
    }
    if ( v3 )
    {
      v9 = (void *)CShellExperienceDispatcher::_NotifyListener(this, (int)v3, 0, 0, 0);
      if ( (int)v9 < 0 )
      {
LABEL_36:
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatche"
                                    "r\\lib\\shellexperiencedispatcher.cpp",
          v9,
          v18,
          v19,
          v20);
        goto LABEL_39;
      }
      CShellExperienceDispatcher::_FlushQueuedEvents((CShellExperienceDispatcher *)this, v3);
    }
    v9 = 0;
    goto LABEL_39;
  }
  v7 = *((_DWORD *)Ptr + 1) == 0;
  newString = (HSTRING *)(Ptr + 4);
  if ( !v7 )
    goto LABEL_30;
  string[0] = 0;
  LOBYTE(v30) = 2;
  v8 = *(int ***)Ptr;
  WindowsDeleteString(0);
  string[0] = 0;
  v9 = (void *)((int (__thiscall *)(int, int **, HSTRING *))(*v8)[7])((*v8)[7], v8, string);
  if ( (int)v9 < 0 )
    goto LABEL_25;
  v10 = (HSTRING *)this[27].Ptr;
  if ( v10 != this[28].Ptr )
  {
    v11 = (HSTRING *)this[28].Ptr;
    do
    {
      if ( *((_BYTE *)v10 + 24) && (unsigned __int8)Microsoft::WRL::Wrappers::operator==(v10[1] + 2, string) )
        break;
      v10 += 8;
    }
    while ( v10 != v11 );
    v3 = v28;
  }
  v26 = v10;
  if ( v10 == this[28].Ptr )
    goto LABEL_28;
  v12 = (void (__stdcall *)(PSRWLOCK))this[30].Ptr;
  v13 = (void (__stdcall *)(PSRWLOCK))this[31].Ptr;
  v27 = v12;
  if ( v12 != v13 )
  {
    v14 = v13;
    do
    {
      if ( *((_DWORD *)v12 + 1) )
      {
        v7 = (unsigned __int8)Microsoft::WRL::Wrappers::operator==((char *)v12 + 4, v10) == 0;
        v12 = v27;
        if ( !v7 )
          break;
        v10 = v26;
      }
      v12 = (void (__stdcall *)(PSRWLOCK))((char *)v12 + 12);
      v27 = v12;
    }
    while ( v12 != v14 );
    v3 = v28;
  }
  if ( v12 != this[31].Ptr )
  {
LABEL_28:
    WindowsDeleteString(string[0]);
    goto LABEL_30;
  }
  v15 = newString;
  WindowsDeleteString(*newString);
  v16 = v26;
  *newString = 0;
  v9 = (void *)WindowsDuplicateString(*v16, v15);
  if ( (int)v9 >= 0 )
  {
    Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=(v25);
    v3 = v28;
    LOBYTE(v25[2].Ptr) = 1;
    goto LABEL_28;
  }
LABEL_25:
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib"
                              "\\shellexperiencedispatcher.cpp",
    v9,
    v18,
    v19,
    v20);
  WindowsDeleteString(string[0]);
  string[0] = 0;
  LOBYTE(v30) = 0;
  if ( v21 )
  {
    newString = v21;
    v23 = ReleaseSRWLockShared;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v23, &newString);
  }
LABEL_39:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v28);
  return v9;
}
