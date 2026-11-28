/*
 * XREFs of ?BoostViewPriority@HostedApplicationExperienceManager@@AAEXPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x101B80B1
 * Callers:
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x101B8C2D (-HandleViewCreated@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Sh.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?IsIoReservationFeatureEnabled@LockScreenIOBooster@@SG_NXZ @ 0x101B96C8 (-IsIoReservationFeatureEnabled@LockScreenIOBooster@@SG_NXZ.c)
 */

void __thiscall HostedApplicationExperienceManager::BoostViewPriority(
        HostedApplicationExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  void *v2; // eax
  void *v3; // eax
  void *v4; // eax
  unsigned int v5; // [esp+0h] [ebp-24h]
  const char *v6; // [esp+4h] [ebp-20h]
  int v7; // [esp+8h] [ebp-1Ch]
  int v8; // [esp+10h] [ebp-14h] BYREF
  _DWORD v9[4]; // [esp+14h] [ebp-10h] BYREF
  void *retaddr; // [esp+28h] [ebp+4h]

  v8 = 0;
  v9[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  v2 = (void *)(**(int (__thiscall ***)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, int *))a2)(
                 **(_DWORD **)a2,
                 a2,
                 &_GUID_35f1648c_265f_402c_b575_c9a325451df5,
                 &v8);
  if ( (int)v2 < 0 )
    goto LABEL_9;
  RmActivityImportanceInitialize(v9);
  HIBYTE(v9[0]) = -16;
  LOWORD(v9[0]) |= 0x101u;
  if ( LockScreenIOBooster::IsIoReservationFeatureEnabled() )
    LOWORD(v9[0]) |= 0x400u;
  v3 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v8 + 32))(
                 *(_DWORD *)(*(_DWORD *)v8 + 32),
                 v8,
                 v9[0]);
  if ( (int)v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v3,
      v5,
      v6,
      v7);
  v4 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v8 + 40))(*(_DWORD *)(*(_DWORD *)v8 + 40), v8, 2);
  if ( (int)v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v4,
      v5,
      v6,
      v7);
  v2 = (void *)(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 24))(*(_DWORD *)(*(_DWORD *)v8 + 24), v8);
  if ( (int)v2 < 0 )
LABEL_9:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v2,
      v5,
      v6,
      v7);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
}
