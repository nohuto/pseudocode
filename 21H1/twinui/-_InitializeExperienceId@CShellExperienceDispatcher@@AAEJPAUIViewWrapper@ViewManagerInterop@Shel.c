/*
 * XREFs of ?_InitializeExperienceId@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100CED38
 * Callers:
 *     ?_GetViewWrapper@CShellExperienceDispatcher@@AAEJHPAPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100B9623 (-_GetViewWrapper@CShellExperienceDispatcher@@AAEJHPAPAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 *     ?Invoke@CShellExperienceDispatcher@@UAGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x100CD660 (-Invoke@CShellExperienceDispatcher@@UAGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Window.c)
 *     ?_OnViewCreated@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100CECF8 (-_OnViewCreated@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Interna.c)
 * Callees:
 *     ?_NotifyListener@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@6@@Z @ 0x100BE330 (-_NotifyListener@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Intern.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?_GetExperienceIdForView@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAPAUHSTRING__@@@Z @ 0x100CEE79 (-_GetExperienceIdForView@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shel.c)
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100CF3FA (-_FlushQueuedEvents@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __thiscall CShellExperienceDispatcher::_InitializeExperienceId(
        RTL_SRWLOCK *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  CShellExperienceDispatcher *v3; // ecx
  int ExperienceIdForView; // esi
  RTL_SRWLOCK *v5; // edi
  char *Ptr; // ecx
  char *v7; // esi
  char *v8; // edi
  char v9; // al
  void *v10; // eax
  unsigned int v12; // [esp+0h] [ebp-38h]
  const char *v13; // [esp+4h] [ebp-34h]
  int v14; // [esp+8h] [ebp-30h]
  void (__stdcall *v15)(PSRWLOCK); // [esp+14h] [ebp-24h] BYREF
  RTL_SRWLOCK *v16; // [esp+18h] [ebp-20h] BYREF
  RTL_SRWLOCK *v17; // [esp+1Ch] [ebp-1Ch] BYREF
  int v18; // [esp+20h] [ebp-18h] BYREF
  HSTRING string; // [esp+24h] [ebp-14h] BYREF
  char v20; // [esp+2Bh] [ebp-Dh]
  int v21; // [esp+34h] [ebp-4h]

  v21 = 0;
  WindowsDeleteString(0);
  string = 0;
  ExperienceIdForView = CShellExperienceDispatcher::_GetExperienceIdForView(v3, a2, &string);
  if ( ExperienceIdForView >= 0 )
  {
    v5 = this + 40;
    AcquireSRWLockExclusive(this + 40);
    LOBYTE(v21) = 1;
    Ptr = (char *)this[31].Ptr;
    v7 = (char *)this[30].Ptr;
    v18 = 1;
    if ( v7 != Ptr )
    {
      v8 = Ptr;
      do
      {
        if ( SHIsSameObject(*(int ***)v7, (int **)a2) )
          break;
        v7 += 12;
      }
      while ( v7 != v8 );
      v5 = this + 40;
    }
    if ( v7 == this[31].Ptr )
    {
      LOBYTE(v21) = 0;
      if ( v5 )
      {
        v17 = v5;
        v18 = (int)ReleaseSRWLockExclusive;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, &v17);
      }
    }
    else
    {
      if ( *((_DWORD *)v7 + 1) )
      {
        v9 = v7[8];
        LOBYTE(v18) = 0;
        v20 = v9;
        v7[8] = 0;
      }
      else
      {
        v20 = 1;
        WindowsDeleteString(0);
        *((_DWORD *)v7 + 1) = 0;
        *((_DWORD *)v7 + 1) = string;
        string = 0;
      }
      LOBYTE(v21) = 0;
      if ( v5 )
      {
        v16 = v5;
        v15 = ReleaseSRWLockExclusive;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v16);
      }
      if ( (_BYTE)v18 )
      {
        v10 = (void *)CShellExperienceDispatcher::_NotifyListener(this, (int)a2, 0, 0, 0);
        if ( (int)v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatc"
                                      "her\\lib\\shellexperiencedispatcher.cpp",
            v10,
            v12,
            v13,
            v14);
      }
      if ( v20 )
        CShellExperienceDispatcher::_FlushQueuedEvents((CShellExperienceDispatcher *)this, a2);
    }
    ExperienceIdForView = 0;
  }
  WindowsDeleteString(string);
  return ExperienceIdForView;
}
