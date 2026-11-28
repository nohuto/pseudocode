/*
 * XREFs of ?PerformDelayedInitialization@CEdgeUiManager@@UAGJXZ @ 0x100FFAF0
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EAGJXZ @ 0x101029C0 (-PerformDelayedInitialization@CImmersiveMonitor@@EAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z @ 0x100C5850 (-GetExperienceManager@CShellExperienceManagerFactory@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RegisterForLayoutChanges@CLayoutManager@@UAGJKPAUIImmersiveLayoutChanges@@PAK@Z @ 0x100FFD40 (-RegisterForLayoutChanges@CLayoutManager@@UAGJKPAUIImmersiveLayoutChanges@@PAK@Z.c)
 *     ?Register@CImmersiveShellHookService@@EAGJQBIIPAUIImmersiveShellHookNotification@@PAK@Z @ 0x101000E0 (-Register@CImmersiveShellHookService@@EAGJQBIIPAUIImmersiveShellHookNotification@@PAK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ @ 0x1011EC57 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CEdgeUiManager::PerformDelayedInitialization(CEdgeUiManager *this)
{
  HRESULT Service; // esi
  int (__stdcall *v2)(CLayoutManager *__hidden, unsigned int, struct IImmersiveLayoutChanges *, unsigned int *); // esi
  int v3; // eax
  int (__stdcall *v4)(CLayoutManager *__hidden, unsigned int, struct IImmersiveLayoutChanges *, unsigned int *); // esi
  int v5; // eax
  HRESULT (__stdcall *GetIids)(IInspectable *, ULONG *, IID **); // esi
  int v7; // eax
  CShellExperienceManagerFactory *v8; // esi
  int (__stdcall *v9)(CShellExperienceManagerFactory *, HSTRING, struct IInspectable **); // ebx
  int ExperienceManager; // eax
  struct IImmersiveLayoutChanges *v12; // [esp-Ch] [ebp-3Ch]
  struct IImmersiveLayoutChanges *v13; // [esp-Ch] [ebp-3Ch]
  struct IImmersiveShellHookNotification *v14; // [esp-Ch] [ebp-3Ch]
  unsigned int *v15; // [esp-8h] [ebp-38h]
  unsigned int *v16; // [esp-8h] [ebp-38h]
  unsigned int *v17; // [esp-8h] [ebp-38h]
  CShellExperienceManagerFactory *v18; // [esp+8h] [ebp-28h] BYREF
  void *ppvOut; // [esp+Ch] [ebp-24h] BYREF
  struct IInspectable *v20; // [esp+10h] [ebp-20h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+14h] [ebp-1Ch] BYREF
  HSTRING v22; // [esp+28h] [ebp-8h]

  ppvOut = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  Service = IUnknown_QueryService(
              *((IUnknown **)this - 1),
              (const GUID *const)&SID_ImmersiveLayout,
              &_GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
              &ppvOut);
  if ( Service >= 0 )
  {
    v15 = (unsigned int *)((char *)this + 96);
    v12 = this != (CEdgeUiManager *)12 ? (CEdgeUiManager *)((char *)this + 44) : 0;
    v2 = *(int (__stdcall **)(CLayoutManager *__hidden, unsigned int, struct IImmersiveLayoutChanges *, unsigned int *))(*(_DWORD *)ppvOut + 20);
    v3 = v2 == CLayoutManager::RegisterForLayoutChanges
       ? CLayoutManager::RegisterForLayoutChanges((CLayoutManager *)ppvOut, 0xAu, v12, v15)
       : ((int (__thiscall *)(_DWORD, void *, int, struct IImmersiveLayoutChanges *, unsigned int *))v2)(
           *(_DWORD *)(*(_DWORD *)ppvOut + 20),
           ppvOut,
           10,
           v12,
           v15);
    Service = v3;
    if ( v3 >= 0 )
    {
      v16 = (unsigned int *)((char *)this + 100);
      v13 = this != (CEdgeUiManager *)12 ? (CEdgeUiManager *)((char *)this + 44) : 0;
      v4 = *(int (__stdcall **)(CLayoutManager *__hidden, unsigned int, struct IImmersiveLayoutChanges *, unsigned int *))(*(_DWORD *)ppvOut + 20);
      v5 = v4 == CLayoutManager::RegisterForLayoutChanges
         ? CLayoutManager::RegisterForLayoutChanges((CLayoutManager *)ppvOut, 7u, v13, v16)
         : ((int (__thiscall *)(_DWORD, void *, int, struct IImmersiveLayoutChanges *, unsigned int *))v4)(
             *(_DWORD *)(*(_DWORD *)ppvOut + 20),
             ppvOut,
             7,
             v13,
             v16);
      Service = v5;
      if ( v5 >= 0 )
      {
        v20 = 0;
        Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v20);
        Service = IUnknown_QueryService(
                    *((IUnknown **)this - 1),
                    (const GUID *const)&SID_ImmersiveShellHookService,
                    &_GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
                    (void **)&v20);
        if ( Service >= 0 )
        {
          v17 = (unsigned int *)((char *)this + 88);
          v14 = this != (CEdgeUiManager *)12 ? (CEdgeUiManager *)((char *)this + 32) : 0;
          GetIids = v20->lpVtbl->GetIids;
          if ( (char *)GetIids == (char *)CImmersiveShellHookService::Register )
            v7 = CImmersiveShellHookService::Register((CImmersiveShellHookService *)v20, &dword_100373BC, 2u, v14, v17);
          else
            v7 = ((int (__thiscall *)(HRESULT (__stdcall *)(IInspectable *, ULONG *, IID **), struct IInspectable *, const unsigned int *, int, struct IImmersiveShellHookNotification *, unsigned int *))GetIids)(
                   v20->lpVtbl->GetIids,
                   v20,
                   &dword_100373BC,
                   2,
                   v14,
                   v17);
          Service = v7;
        }
        Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v20);
        if ( Service >= 0 && !*((_DWORD *)this + 79) )
        {
          v18 = 0;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
          Service = IUnknown_QueryService(
                      *((IUnknown **)this - 1),
                      &_GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                      &_GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                      (void **)&v18);
          if ( Service >= 0 )
          {
            v20 = 0;
            v8 = v18;
            Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)&v20);
            v22 = 0;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &hstringHeader,
              L"Windows.Internal.ShellExperience.ActionCenter",
              0x2Eu,
              0x2Du);
            v9 = *(int (__stdcall **)(CShellExperienceManagerFactory *, HSTRING, struct IInspectable **))(*(_DWORD *)v8 + 24);
            if ( v9 == CShellExperienceManagerFactory::GetExperienceManager )
              ExperienceManager = CShellExperienceManagerFactory::GetExperienceManager(v8, v22, &v20);
            else
              ExperienceManager = ((int (__thiscall *)(int (__stdcall *)(CShellExperienceManagerFactory *, HSTRING, struct IInspectable **), CShellExperienceManagerFactory *, HSTRING, struct IInspectable **))v9)(
                                    v9,
                                    v8,
                                    v22,
                                    &v20);
            Service = ExperienceManager;
            if ( ExperienceManager >= 0 )
            {
              Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 78);
              Service = ((int (__thiscall *)(HRESULT (__stdcall *)(IInspectable *, const IID *const, void **), struct IInspectable *, GUID *, char *))v20->lpVtbl->QueryInterface)(
                          v20->lpVtbl->QueryInterface,
                          v20,
                          &_GUID_df65db57_d504_456e_8bd7_004ce308d8d9,
                          (char *)this + 312);
            }
            Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)&v20);
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  return Service;
}
