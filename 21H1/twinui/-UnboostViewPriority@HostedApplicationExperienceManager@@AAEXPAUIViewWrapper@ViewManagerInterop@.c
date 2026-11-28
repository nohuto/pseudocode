/*
 * XREFs of ?UnboostViewPriority@HostedApplicationExperienceManager@@AAEXPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x101BB15D
 * Callers:
 *     ?HandleViewDestroyed@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x101B931A (-HandleViewDestroyed@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@.c)
 *     ?OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AAEJPAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x101B9A80 (-OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AAEJPAUIClientWin.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?IsIoReservationFeatureEnabled@LockScreenIOBooster@@SG_NXZ @ 0x101B96C8 (-IsIoReservationFeatureEnabled@LockScreenIOBooster@@SG_NXZ.c)
 */

void __thiscall HostedApplicationExperienceManager::UnboostViewPriority(
        HostedApplicationExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  void *v2; // eax
  void *v3; // ecx
  void *v4; // eax
  void *v5; // eax
  void *v6; // eax
  unsigned int v7; // [esp+0h] [ebp-24h]
  const char *v8; // [esp+4h] [ebp-20h]
  int v9; // [esp+8h] [ebp-1Ch]
  int v10; // [esp+10h] [ebp-14h] BYREF
  int v11[4]; // [esp+14h] [ebp-10h] BYREF
  void *retaddr; // [esp+28h] [ebp+4h]

  v11[0] = 0;
  v11[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v11);
  v2 = (void *)(**(int (__thiscall ***)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, int *))a2)(
                 **(_DWORD **)a2,
                 a2,
                 &_GUID_35f1648c_265f_402c_b575_c9a325451df5,
                 v11);
  if ( (int)v2 >= 0 )
  {
    if ( LockScreenIOBooster::IsIoReservationFeatureEnabled(v3) )
    {
      RmActivityImportanceInitialize(&v10);
      HIBYTE(v10) = -16;
      LOWORD(v10) = v10 & 0xFAFE | 0x101;
      v4 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v11[0] + 32))(
                     *(_DWORD *)(*(_DWORD *)v11[0] + 32),
                     v11[0],
                     v10);
      if ( (int)v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          v4,
          v7,
          v8,
          v9);
    }
    v5 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v11[0] + 40))(
                   *(_DWORD *)(*(_DWORD *)v11[0] + 40),
                   v11[0],
                   0);
    if ( (int)v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        v5,
        v7,
        v8,
        v9);
    v6 = (void *)(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v11[0] + 28))(
                   *(_DWORD *)(*(_DWORD *)v11[0] + 28),
                   v11[0]);
    if ( (int)v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        v6,
        v7,
        v8,
        v9);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v2,
      v7,
      v8,
      v9);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v11);
}
