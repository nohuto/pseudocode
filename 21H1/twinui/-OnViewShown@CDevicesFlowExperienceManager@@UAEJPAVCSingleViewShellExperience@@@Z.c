/*
 * XREFs of ?OnViewShown@CDevicesFlowExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x102430E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_StopTimer@CDevicesFlowExperienceManager@@AAEXXZ @ 0x10243713 (-_StopTimer@CDevicesFlowExperienceManager@@AAEXXZ.c)
 *     ?GetViewWindow@CBaseTrayFlyoutExperienceManager@@QAEJPAPAUHWND__@@@Z @ 0x10258674 (-GetViewWindow@CBaseTrayFlyoutExperienceManager@@QAEJPAPAUHWND__@@@Z.c)
 */

void *__thiscall CDevicesFlowExperienceManager::OnViewShown(
        CBaseTrayFlyoutExperienceManager **this,
        struct CSingleViewShellExperience *a2)
{
  int *v3; // edi
  void *ViewWindow; // esi
  int v5; // edx
  void *v7; // [esp+0h] [ebp-10h]
  const char *v8; // [esp+4h] [ebp-Ch]
  DWORD dwProcessId; // [esp+8h] [ebp-8h] BYREF
  HWND hWnd; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  CDevicesFlowExperienceManager::_StopTimer((CDevicesFlowExperienceManager *)(this - 7));
  v3 = (int *)(this + 5);
  if ( !this[5] && *((_BYTE *)this + 28) )
  {
    ViewWindow = (void *)CBaseTrayFlyoutExperienceManager::GetViewWindow(this[1], &hWnd);
    if ( (int)ViewWindow < 0 )
    {
      v5 = 234;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        v5,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
        ViewWindow,
        (unsigned int)v7,
        v8,
        dwProcessId);
      return ViewWindow;
    }
    if ( !GetWindowThreadProcessId(hWnd, &dwProcessId) )
      return (void *)wil::details::in1diag3::Return_GetLastError(
                       retaddr,
                       (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
                       v7,
                       (unsigned int)v8,
                       (const char *)dwProcessId);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v3);
    ViewWindow = (void *)CoCreateInstance(
                           &CLSID_OSTaskCompletion,
                           0,
                           1u,
                           &_GUID_c7e40572_c36a_43ea_9a40_f3b168da5558,
                           (LPVOID *)v3);
    if ( (int)ViewWindow < 0 )
    {
      v5 = 237;
      goto LABEL_5;
    }
    ViewWindow = (void *)(*(int (__thiscall **)(_DWORD, int, DWORD, int))(*(_DWORD *)*v3 + 12))(
                           *(_DWORD *)(*(_DWORD *)*v3 + 12),
                           *v3,
                           dwProcessId,
                           8);
    if ( (int)ViewWindow < 0 )
    {
      v5 = 239;
      goto LABEL_5;
    }
  }
  return 0;
}
