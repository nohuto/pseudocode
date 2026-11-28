/*
 * XREFs of ?_OnViewDestroyed@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1009FE31
 * Callers:
 *     ?Invoke@CShellExperienceDispatcher@@UAGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x100CD660 (-Invoke@CShellExperienceDispatcher@@UAGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Window.c)
 * Callees:
 *     ?erase@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@0@Z @ 0x1009FEC0 (-erase@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@QAE-AV-$_Ve.c)
 *     ??$remove_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@std@@VShellExperienceViewFindByView@@@std@@YG?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@0@V10@0VShellExperienceViewFindByView@@@Z @ 0x1009FF31 (--$remove_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UShellExperienceView@@@std@@@st.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@6@@Z @ 0x100BE330 (-_NotifyListener@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Intern.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __thiscall CShellExperienceDispatcher::_OnViewDestroyed(
        RTL_SRWLOCK *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  void *v3; // eax
  PVOID Ptr; // esi
  _DWORD *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-30h]
  const char *v8; // [esp+4h] [ebp-2Ch]
  int v9; // [esp+8h] [ebp-28h]
  _BYTE v10[4]; // [esp+10h] [ebp-20h] BYREF
  _BYTE v11[4]; // [esp+14h] [ebp-1Ch] BYREF
  RTL_SRWLOCK *v12; // [esp+18h] [ebp-18h]
  void (__stdcall *v13)(PSRWLOCK); // [esp+1Ch] [ebp-14h] BYREF
  RTL_SRWLOCK *v14; // [esp+20h] [ebp-10h] BYREF
  int v15; // [esp+2Ch] [ebp-4h]

  v3 = (void *)CShellExperienceDispatcher::_NotifyListener(a2, 3, 0, 0);
  if ( (int)v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\l"
                                "ib\\shellexperiencedispatcher.cpp",
      v3,
      v7,
      v8,
      v9);
  AcquireSRWLockExclusive(this + 40);
  v12 = this + 40;
  v15 = 0;
  Ptr = this[31].Ptr;
  v5 = (_DWORD *)std::remove_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView>>>,ShellExperienceViewFindByView>(
                   v11,
                   this[30].Ptr,
                   Ptr,
                   a2);
  std::vector<ShellExperienceView>::erase(v10, *v5, Ptr);
  v15 = -1;
  if ( this != (RTL_SRWLOCK *)-160 )
  {
    v14 = this + 40;
    v13 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v13, &v14);
  }
  return 0;
}
