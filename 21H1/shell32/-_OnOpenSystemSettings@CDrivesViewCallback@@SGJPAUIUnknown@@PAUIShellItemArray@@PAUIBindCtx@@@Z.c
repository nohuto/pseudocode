/*
 * XREFs of ?_OnOpenSystemSettings@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C237B0
 * Callers:
 *     ?_OnOpenSystemSettingsPunkSite@CDrivesViewCallback@@SGJPAUIUnknown@@0PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C23840 (-_OnOpenSystemSettingsPunkSite@CDrivesViewCallback@@SGJPAUIUnknown@@0PAUIShellItemArray@@PAUIBin.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__stdcall CDrivesViewCallback::_OnOpenSystemSettings(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  void *Instance; // esi
  unsigned int v5; // [esp+0h] [ebp-28h]
  const char *v6; // [esp+4h] [ebp-24h]
  int v7; // [esp+8h] [ebp-20h]
  _BYTE v8[4]; // [esp+10h] [ebp-18h] BYREF
  LPVOID ppv[5]; // [esp+14h] [ebp-14h] BYREF

  ppv[0] = 0;
  ppv[4] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  Instance = (void *)CoCreateInstance(
                       &CLSID_ApplicationActivationManager,
                       0,
                       1u,
                       &_GUID_2e941141_7f97_4756_ba1d_9decde894a3d,
                       ppv);
  if ( (int)Instance < 0
    || (Instance = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, const WCHAR *, const wchar_t *, _DWORD, _BYTE *))(*(_DWORD *)ppv[0] + 12))(
                             *(_DWORD *)(*(_DWORD *)ppv[0] + 12),
                             ppv[0],
                             L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
                             L"ActivationSource=FileExplorerRibbonCommand",
                             0,
                             v8),
        (int)Instance < 0) )
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\drivfldr_ui.cpp", Instance, v5, v6, v7);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  return Instance;
}
