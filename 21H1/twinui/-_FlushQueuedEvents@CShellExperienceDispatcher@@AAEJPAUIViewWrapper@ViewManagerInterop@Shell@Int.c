/*
 * XREFs of ?_FlushQueuedEvents@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100CF3FA
 * Callers:
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100CED38 (-_InitializeExperienceId@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shel.c)
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100CF177 (-_OnNavigateToView@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 * Callees:
 *     ?_Tidy@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IAEXXZ @ 0x100AE31B (-_Tidy@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@IAEXXZ.c)
 *     ?WindowFromViewWrapper@ShellExperienceUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100B975C (-WindowFromViewWrapper@ShellExperienceUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@She.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@6@@Z @ 0x100BE330 (-_NotifyListener@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Intern.c)
 *     ?_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AAEXXZ @ 0x100CF558 (-_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AAEXXZ.c)
 *     ?erase@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@0@Z @ 0x100CF57B (-erase@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QAE-AV-$_Vect.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??4PendingQueuedEvent@@QAEAAU0@$$QAU0@@Z @ 0x1019DD77 (--4PendingQueuedEvent@@QAEAAU0@$$QAU0@@Z.c)
 *     ?Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x1019E3B5 (-Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QAEX$$QAUPendingQueuedEvent@@@Z @ 0x1019EC85 (-push_back@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QAEX$$QAU.c)
 */

int __thiscall CShellExperienceDispatcher::_FlushQueuedEvents(
        RTL_SRWLOCK *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  RTL_SRWLOCK *Ptr; // edi
  RTL_SRWLOCK *v4; // esi
  RTL_SRWLOCK *v5; // eax
  _DWORD *i; // esi
  void *v7; // eax
  unsigned int v9; // [esp+0h] [ebp-58h]
  const char *v10; // [esp+4h] [ebp-54h]
  int v11; // [esp+8h] [ebp-50h]
  int v12; // [esp+10h] [ebp-48h] BYREF
  _DWORD *v13; // [esp+14h] [ebp-44h]
  int v14; // [esp+18h] [ebp-40h]
  char v15[4]; // [esp+1Ch] [ebp-3Ch] BYREF
  void (__stdcall *v16)(PSRWLOCK); // [esp+20h] [ebp-38h] BYREF
  RTL_SRWLOCK *v17; // [esp+24h] [ebp-34h]
  RTL_SRWLOCK *v18; // [esp+28h] [ebp-30h]
  RTL_SRWLOCK *v19; // [esp+2Ch] [ebp-2Ch]
  RTL_SRWLOCK *v20; // [esp+30h] [ebp-28h]
  RTL_SRWLOCK *v21; // [esp+34h] [ebp-24h]
  int v22; // [esp+38h] [ebp-20h]
  RTL_SRWLOCK *v23; // [esp+3Ch] [ebp-1Ch]
  RTL_SRWLOCK *v24; // [esp+40h] [ebp-18h]
  RTL_SRWLOCK *v25; // [esp+44h] [ebp-14h] BYREF
  int v26; // [esp+54h] [ebp-4h]

  v21 = this;
  v22 = ShellExperienceUtils::WindowFromViewWrapper((_DWORD **)a2);
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v26 = 1;
  v18 = this + 40;
  AcquireSRWLockExclusive(this + 40);
  v17 = this + 40;
  Ptr = (RTL_SRWLOCK *)this[33].Ptr;
  v4 = Ptr;
  v19 = this + 33;
  v5 = (RTL_SRWLOCK *)this[34].Ptr;
  v24 = Ptr;
  v25 = v5;
  v20 = v5;
  while ( 1 )
  {
    v23 = v4;
    if ( v4 == v5 )
      break;
    if ( v4->Ptr == (PVOID)v22 )
    {
      std::vector<PendingQueuedEvent>::push_back(v4);
      v26 = 1;
    }
    else
    {
      Ptr += 3;
      v24 = Ptr;
      PendingQueuedEvent::operator=(v4);
    }
    v5 = v25;
    v4 += 3;
  }
  std::vector<PendingQueuedEvent>::erase(v15, Ptr, this[34].Ptr);
  if ( this[33].Ptr == this[34].Ptr )
    CShellExperienceDispatcher::_KillQueuedEventWatchdogTimer((CShellExperienceDispatcher *)this);
  LOBYTE(v26) = 0;
  if ( v18 )
  {
    v25 = v17;
    v16 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v25);
  }
  for ( i = (_DWORD *)(v12 + 4); i - 1 != v13; i += 3 )
  {
    v7 = (void *)CShellExperienceDispatcher::_NotifyListener(this, (int)a2, 2, *i, i[1]);
    if ( (int)v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\"
                                  "lib\\shellexperiencedispatcher.cpp",
        v7,
        v9,
        v10,
        v11);
  }
  std::vector<PendingQueuedEvent>::_Tidy(&v12);
  return 0;
}
