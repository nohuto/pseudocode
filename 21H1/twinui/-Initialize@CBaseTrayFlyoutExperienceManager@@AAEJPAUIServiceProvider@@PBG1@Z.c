/*
 * XREFs of ?Initialize@CBaseTrayFlyoutExperienceManager@@AAEJPAUIServiceProvider@@PBG1@Z @ 0x10258955
 * Callers:
 *     ?RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UAEJPAUIServiceProvider@@PBG1@Z @ 0x10259AF0 (-RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UAEJPAUIServiceProvider@@PBG1@Z.c)
 *     ?RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UAEJPAUIServiceProvider@@PBG@Z @ 0x10259B70 (-RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UAEJPAUIServiceProvider@@PBG@Z.c)
 *     ?RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UAEJPAUIServiceProvider@@PBGW4LIGHT_DISMISS_FLAGS@@1@Z @ 0x10259BF0 (-RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UAEJPAUIServiceProvider@@PBGW4LIGHT_DI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100AB7F7 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@P.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QAEJPAUIWeakReferenceSource@@PAUIServiceProvider@@PAUHSTRING__@@2@Z @ 0x100F86A7 (-RuntimeClassInitialize@CSingleViewShellExperience@@QAEJPAUIWeakReferenceSource@@PAUIServiceProv.c)
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YGJPAUIServiceProvider@@PAPAUIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@@Z @ 0x100FFCD1 (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YGJPAUIServiceProvider@@PAPAUIExpe.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

void *__thiscall CBaseTrayFlyoutExperienceManager::Initialize(
        CBaseTrayFlyoutExperienceManager *this,
        struct IServiceProvider *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  struct EventRegistrationToken *v5; // edi
  int v6; // eax
  HSTRING v7; // esi
  int v8; // eax
  CBaseTrayFlyoutExperienceManager *v9; // esi
  void *v10; // eax
  void *v11; // edi
  int v13; // ecx
  void *HostExperiencePriorityManipulator; // eax
  void *v15; // esi
  char *v16; // esi
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // edi
  void *v18; // eax
  HSTRING v19; // [esp-4h] [ebp-60h]
  const unsigned __int16 *v20; // [esp+0h] [ebp-5Ch]
  const unsigned __int16 *v21; // [esp+0h] [ebp-5Ch]
  unsigned int v22; // [esp+0h] [ebp-5Ch]
  unsigned __int16 **v23; // [esp+4h] [ebp-58h]
  unsigned __int16 **v24; // [esp+4h] [ebp-58h]
  const char *v25; // [esp+4h] [ebp-58h]
  int v26; // [esp+8h] [ebp-54h]
  PCWSTR v27; // [esp+10h] [ebp-4Ch] BYREF
  CBaseTrayFlyoutExperienceManager *v28; // [esp+14h] [ebp-48h]
  const unsigned __int16 *v29; // [esp+18h] [ebp-44h] BYREF
  HSTRING_HEADER v30; // [esp+1Ch] [ebp-40h] BYREF
  int v31; // [esp+30h] [ebp-2Ch]
  HSTRING_HEADER v32; // [esp+34h] [ebp-28h] BYREF
  int v33; // [esp+48h] [ebp-14h]
  int v34; // [esp+58h] [ebp-4h]
  int retaddr; // [esp+60h] [ebp+4h]

  v28 = this;
  v29 = a3;
  v27 = (PCWSTR)a4;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
    (int *)this + 68,
    (int)a2);
  v5 = (struct EventRegistrationToken *)((char *)this + 40);
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, &v27, a3, v20, v23);
  v34 = 0;
  v7 = *(HSTRING *)(v6 + 20);
  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v32, (PCWSTR *)&v29, v29, v21, v24);
  v19 = v7;
  v9 = v28;
  LOBYTE(v34) = 1;
  v10 = CSingleViewShellExperience::RuntimeClassInitialize(
          v5,
          v28 != 0 ? (struct IWeakReferenceSource *)v28 + 2 : 0,
          a2,
          *(HSTRING *)(v8 + 20),
          v19);
  v34 = -1;
  v11 = v10;
  v33 = 0;
  v31 = 0;
  if ( (int)v10 >= 0 )
  {
    v13 = *((_DWORD *)v9 + 7);
    if ( v13 )
    {
      *((_DWORD *)v9 + 7) = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
    }
    HostExperiencePriorityManipulator = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(a2);
    v15 = HostExperiencePriorityManipulator;
    if ( (int)HostExperiencePriorityManipulator >= 0 )
    {
      v16 = (char *)v28 + 32;
      QueryService = a2->QueryService;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v28 + 8);
      v18 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, char *))QueryService)(
                      QueryService,
                      a2,
                      &SID_InputHostLayout,
                      &_GUID_3a67c20b_df2d_4437_a761_0c41b441ac25,
                      v16);
      v15 = v18;
      if ( (int)v18 < 0 )
        wil::details::in1diag3::Return_Hr(
          89,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
          v18,
          v22,
          v25,
          v26);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        88,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
        HostExperiencePriorityManipulator,
        v22,
        v25,
        v26);
    }
    return v15;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      84,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v10,
      v22,
      v25,
      v26);
    return v11;
  }
}
