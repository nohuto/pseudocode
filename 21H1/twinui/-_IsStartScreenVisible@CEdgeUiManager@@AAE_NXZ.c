/*
 * XREFs of ?_IsStartScreenVisible@CEdgeUiManager@@AAE_NXZ @ 0x102347DD
 * Callers:
 *     ?_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AAE_NW4EDGEUI_INDEX@@@Z @ 0x10234B30 (-_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AAE_NW4EDGEUI_INDEX@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YGJPAUIUnknown@@PAUIImmersiveLauncher@@PA_N@Z @ 0x102338AD (-IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YGJPAUIUnknown@@PAUIImmersiveLauncher@@PA_.c)
 */

char __thiscall CEdgeUiManager::_IsStartScreenVisible(IUnknown **this)
{
  void *v2; // eax
  void *v3; // edi
  void *v4; // eax
  void *v5; // eax
  void *v6; // eax
  void *v7; // ecx
  struct IUnknown *v9; // [esp+12h] [ebp-40h]
  char *v10; // [esp+16h] [ebp-3Ch]
  bool *v11; // [esp+1Ah] [ebp-38h]
  char v12; // [esp+24h] [ebp-2Eh] BYREF
  char v13; // [esp+25h] [ebp-2Dh] BYREF
  void *v14; // [esp+26h] [ebp-2Ch] BYREF
  int v15; // [esp+2Ah] [ebp-28h] BYREF
  CHostExperienceManager *v16; // [esp+2Eh] [ebp-24h] BYREF
  void *ppvOut; // [esp+32h] [ebp-20h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+36h] [ebp-1Ch] BYREF
  int v19; // [esp+4Ah] [ebp-8h]
  void *retaddr; // [esp+56h] [ebp+4h]

  ppvOut = 0;
  v12 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  v2 = (void *)IUnknown_QueryService(
                 this[2],
                 &_GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                 &_GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                 &ppvOut);
  if ( (int)v2 >= 0 )
  {
    v16 = 0;
    v3 = ppvOut;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v16);
    v19 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ShellExperience.StartMenu",
      0x2Bu,
      0x2Au);
    v4 = (void *)(*(int (__thiscall **)(_DWORD, void *, int, CHostExperienceManager **))(*(_DWORD *)v3 + 24))(
                   *(_DWORD *)(*(_DWORD *)v3 + 24),
                   v3,
                   v19,
                   &v16);
    if ( (int)v4 >= 0 )
    {
      v15 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
      v5 = (void *)(**(int (__thiscall ***)(_DWORD, CHostExperienceManager *, GUID *, int *))v16)(
                     **(_DWORD **)v16,
                     v16,
                     &_GUID_c2d211a1_a6d4_49b5_9704_d74cb4dff1ee,
                     &v15);
      if ( (int)v5 < 0
        || (v5 = (void *)(*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v15 + 60))(
                           *(_DWORD *)(*(_DWORD *)v15 + 60),
                           v15,
                           &v12),
            (int)v5 < 0) )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
          v5,
          (unsigned int)v9,
          v10,
          (int)v11);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
        v4,
        (unsigned int)v9,
        v10,
        (int)v11);
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v16);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      v2,
      (unsigned int)v9,
      v10,
      (int)v11);
  }
  v14 = 0;
  v13 = 0;
  if ( v12 )
  {
    Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)&v14);
    v6 = (void *)IUnknown_QueryService(
                   this[2],
                   (const GUID *const)&SID_ImmersiveLauncher,
                   &_GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
                   &v14);
    if ( (int)v6 >= 0 )
      ImmersiveMultimonHelpers::IsLauncherVisibleOnMonitor(
        (int)v14,
        this[2],
        (ImmersiveMultimonHelpers *)&v13,
        v9,
        (struct IImmersiveLauncher *)v10,
        v11);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
        v6,
        (unsigned int)v9,
        v10,
        (int)v11);
  }
  v7 = v14;
  if ( v14 )
  {
    v14 = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  return v13;
}
