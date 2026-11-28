/*
 * XREFs of ?RuntimeClassInitialize@CDevicesFlowExperienceManager@@QAEJPAUIServiceProvider@@PBG@Z @ 0x102431CB
 * Callers:
 *     ??$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@AAY0DB@$$CBG@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@AAY0DB@$$CBG@Z @ 0x10242BC5 (--$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@AAY0D.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z @ 0x101015F3 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z.c)
 *     _CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost@20 @ 0x1025A32A (_CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost@20.c)
 */

void *__thiscall CDevicesFlowExperienceManager::RuntimeClassInitialize(
        char *pv,
        struct IServiceProvider *a2,
        LPCWCH lpString1)
{
  char *v4; // ebx
  void *InstanceWithHost; // eax
  void *v6; // esi
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // esi
  void *v9; // eax
  int (__thiscall *v10)(_DWORD, _DWORD, char *, char *); // ecx
  void *v11; // eax
  bool v12; // al
  unsigned int v13; // [esp+0h] [ebp-Ch]
  const char *v14; // [esp+4h] [ebp-8h]
  int v15; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  v4 = pv + 32;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)pv + 8);
  InstanceWithHost = (void *)CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost(a2, 2066, lpString1, v4);
  v6 = InstanceWithHost;
  if ( (int)InstanceWithHost < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      110,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      InstanceWithHost,
      v13,
      v14,
      v15);
    return v6;
  }
  *(_DWORD *)(*(_DWORD *)v4 + 276) = pv != 0 ? pv + 28 : 0;
  QueryService = a2->QueryService;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)pv + 9);
  v9 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, char *))QueryService)(
                 QueryService,
                 a2,
                 &SID_IImmersiveMonitorService,
                 &_GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
                 pv + 36);
  v6 = v9;
  if ( (int)v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      112,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      v9,
      v13,
      v14,
      v15);
    return v6;
  }
  v10 = *(int (__thiscall **)(_DWORD, _DWORD, char *, char *))(**((_DWORD **)pv + 9) + 12);
  v11 = (void *)v10(v10, *((_DWORD *)pv + 9), pv + 8, pv + 40);
  v6 = v11;
  if ( (int)v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      113,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      v11,
      v13,
      v14,
      v15);
    return v6;
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=((CFileExtensionVector **)pv + 11, (CFileExtensionVector *)pv);
  v12 = CompareStringOrdinal(lpString1, -1, L"Windows.Internal.ShellExperience.DisplayTopology", -1, 0) != 2;
  pv[56] = v12;
  if ( v12 )
    *((_DWORD *)pv + 13) = CreateThreadpoolTimer(CDevicesFlowExperienceManager::s_TimerCallback, pv, 0);
  return 0;
}
