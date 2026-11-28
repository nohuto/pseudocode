/*
 * XREFs of ?PresentationChangedForView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@PAUIInspectable@@@Z @ 0x101ECFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?put@?$com_ptr_t@UIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAEPAPAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@XZ @ 0x1012E54B (-put@-$com_ptr_t@UIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Wind.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LightweightWindows@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10132026 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LightweightWindows@@@details@wil@@QAEX_NW.c)
 *     ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AAEJPAUIApplicationView@@I@Z @ 0x101EC7F3 (-MoveViewToDisplayRegion@CompactOverlayPositioner@@AAEJPAUIApplicationView@@I@Z.c)
 *     ?ResizeFrameToPhysicalDimensions@CompactOverlayPositioner@@AAEJPAUIApplicationView@@UtagSIZE@@@Z @ 0x101ED294 (-ResizeFrameToPhysicalDimensions@CompactOverlayPositioner@@AAEJPAUIApplicationView@@UtagSIZE@@@Z.c)
 */

int __stdcall CompactOverlayPositioner::PresentationChangedForView(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        struct IInspectable *a3)
{
  void *v3; // eax
  int v4; // esi
  int v5; // esi
  CHostExperienceManager *v6; // esi
  void *v7; // eax
  int v8; // edx
  int v10; // [esp+0h] [ebp-4Ch]
  int v11; // [esp+4h] [ebp-48h]
  int *v12; // [esp+4h] [ebp-48h]
  int v13; // [esp+8h] [ebp-44h]
  _DWORD v14[2]; // [esp+18h] [ebp-34h] BYREF
  struct tagSIZE v15; // [esp+20h] [ebp-2Ch] BYREF
  unsigned int v16; // [esp+28h] [ebp-24h] BYREF
  CHostExperienceManager *v17; // [esp+2Ch] [ebp-20h] BYREF
  unsigned int v18; // [esp+30h] [ebp-1Ch] BYREF
  int v19; // [esp+34h] [ebp-18h] BYREF
  CHostExperienceManager *v20; // [esp+38h] [ebp-14h] BYREF
  int v21[3]; // [esp+3Ch] [ebp-10h] BYREF
  int v22; // [esp+48h] [ebp-4h]
  void *retaddr; // [esp+50h] [ebp+4h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LightweightWindows>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_LightweightWindows>::GetImpl'::`2'::impl,
    1u,
    v10,
    v11);
  v21[0] = 0;
  v22 = 0;
  v12 = wil::com_ptr_t<Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext,wil::err_returncode_policy>::put(v21);
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IInspectable *, const IID *const, void **), struct IInspectable *))a3->lpVtbl->QueryInterface)(
         a3->lpVtbl->QueryInterface,
         a3) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, int, struct tagSIZE *))(*(_DWORD *)v21[0] + 24))(
           *(_DWORD *)(*(_DWORD *)v21[0] + 24),
           v21[0],
           &v15) >= 0 )
    {
      v3 = (void *)CompactOverlayPositioner::ResizeFrameToPhysicalDimensions(
                     (CompactOverlayPositioner *)((char *)this - 48),
                     a2,
                     v15);
      v4 = (int)v3;
      if ( (int)v3 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          851,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          v3,
          (unsigned int)&_GUID_c7eb508d_5e36_46e2_8af4_b6f813539dbf,
          (const char *)v12,
          v13);
LABEL_20:
        v22 = -1;
        wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(v21);
        return v4;
      }
    }
    v20 = 0;
    LOBYTE(v22) = 1;
    v5 = v21[0];
    v14[0] = 0;
    v14[1] = 0;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v20);
    if ( (*(int (__thiscall **)(_DWORD, int, CHostExperienceManager **))(*(_DWORD *)v5 + 16))(
           *(_DWORD *)(*(_DWORD *)v5 + 16),
           v5,
           &v20) >= 0
      && (*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v21[0] + 28))(
           *(_DWORD *)(*(_DWORD *)v21[0] + 28),
           v21[0],
           v14) < 0 )
    {
      v6 = v20;
      v17 = v20;
      if ( v20 )
        (*(void (__thiscall **)(_DWORD, CHostExperienceManager *))(*(_DWORD *)v20 + 4))(
          *(_DWORD *)(*(_DWORD *)v20 + 4),
          v20);
      LOBYTE(v22) = 2;
      v7 = (void *)(**(int (__thiscall ***)(_DWORD, CHostExperienceManager *, GUID *, int *))v6)(
                     **(_DWORD **)v6,
                     v6,
                     &_GUID_e5ce1a07_8d33_5007_ba64_7d2508ccf85c,
                     &v19);
      if ( (int)v7 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
          v7,
          (unsigned int)&_GUID_c7eb508d_5e36_46e2_8af4_b6f813539dbf,
          (const char *)v12,
          v13);
        __debugbreak();
      }
      LOBYTE(v22) = 4;
      wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>((int *)&v17);
      v4 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v19 + 28))(
             *(_DWORD *)(*(_DWORD *)v19 + 28),
             v19,
             &v18);
      if ( v4 < 0 )
      {
        v8 = 866;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          v8,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          (void *)v4,
          (unsigned int)&_GUID_c7eb508d_5e36_46e2_8af4_b6f813539dbf,
          (const char *)v12,
          v13);
        LOBYTE(v22) = 1;
        wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(&v19);
        LOBYTE(v22) = 0;
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v20);
        goto LABEL_20;
      }
      if ( v18 )
      {
        if ( v18 > 1 )
        {
          v4 = -2147024809;
          v8 = 870;
          goto LABEL_19;
        }
        v4 = (*(int (__thiscall **)(_DWORD, int, _DWORD, unsigned int *))(*(_DWORD *)v19 + 24))(
               *(_DWORD *)(*(_DWORD *)v19 + 24),
               v19,
               0,
               &v16);
        if ( v4 < 0 )
        {
          v8 = 873;
          goto LABEL_19;
        }
        v4 = (int)CompactOverlayPositioner::MoveViewToDisplayRegion(
                    (CompactOverlayPositioner *)((char *)this - 48),
                    a2,
                    v16);
        if ( v4 < 0 )
        {
          v8 = 874;
          goto LABEL_19;
        }
      }
      LOBYTE(v22) = 1;
      wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(&v19);
    }
    LOBYTE(v22) = 0;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v20);
  }
  v22 = -1;
  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(v21);
  return 0;
}
