/*
 * XREFs of ?CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AAEJXZ @ 0x10313CB5
 * Callers:
 *     ?EnsureApplicationActivated@ComponentUIHostedActivationManager@@AAEJXZ @ 0x1031476B (-EnsureApplicationActivated@ComponentUIHostedActivationManager@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QAE@AAY0CN@$$CBG@Z @ 0x10108D01 (--$-0$0CN@@StringReference@Internal@Windows@@QAE@AAY0CN@$$CBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$ActivateInstance@UICompositionDevice@Private@Foundation@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUICompositionDevice@Private@01@@Z @ 0x10312EF1 (--$ActivateInstance@UICompositionDevice@Private@Foundation@Windows@@@Foundation@Windows@@YGJPAUH.c)
 *     ??$As@UIComponentSite@Private@Foundation@Windows@@@?$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIComponentSite@Private@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x10312F5D (--$As@UIComponentSite@Private@Foundation@Windows@@@-$ComPtr@UIComponentSitePicker@Private@Founda.c)
 *     ??$As@UIComponentSitePrivate@@@?$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIComponentSitePrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x10312F8D (--$As@UIComponentSitePrivate@@@-$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@M.c)
 *     ??$As@UIHostPrivate@Core@ApplicationModel@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIHostPrivate@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x10312FBD (--$As@UIHostPrivate@Core@ApplicationModel@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJ.c)
 */

void *__thiscall ComponentUIHostedActivationManager::CreateAndAddComponentSite(
        ComponentUIHostedActivationManager *this)
{
  void *v2; // eax
  void *v3; // esi
  int v4; // edx
  int v5; // edi
  int v6; // edx
  int v7; // edx
  HSTRING v8; // esi
  void *v9; // eax
  int v10; // edx
  unsigned int v12; // [esp+0h] [ebp-54h]
  const char *v13; // [esp+4h] [ebp-50h]
  int v14; // [esp+8h] [ebp-4Ch]
  int v15; // [esp+10h] [ebp-44h] BYREF
  int v16; // [esp+14h] [ebp-40h] BYREF
  int v17; // [esp+18h] [ebp-3Ch] BYREF
  int v18; // [esp+1Ch] [ebp-38h] BYREF
  int v19; // [esp+20h] [ebp-34h] BYREF
  CHostExperienceManager *v20; // [esp+24h] [ebp-30h] BYREF
  _DWORD **v21; // [esp+28h] [ebp-2Ch] BYREF
  HSTRING string; // [esp+2Ch] [ebp-28h] BYREF
  int v23; // [esp+50h] [ebp-4h]
  int retaddr; // [esp+58h] [ebp+4h]

  v18 = 0;
  v23 = 0;
  v2 = (void *)Microsoft::WRL::ComPtr<IInspectable>::As<Windows::ApplicationModel::Core::IHostPrivate>(
                 (_DWORD *)this + 36,
                 &v18);
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    v20 = 0;
    LOBYTE(v23) = 1;
    v3 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int *))(**((_DWORD **)this + 53) + 16))(
                   *(_DWORD *)(**((_DWORD **)this + 53) + 16),
                   *((_DWORD *)this + 53),
                   &v15);
    if ( (int)v3 < 0 )
    {
      v4 = 273;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        v4,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v3,
        v12,
        v13,
        v14);
LABEL_36:
      LOBYTE(v23) = 0;
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v20);
      goto LABEL_37;
    }
    v5 = v18;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v20);
    v3 = (void *)(*(int (__thiscall **)(_DWORD, int, int, _DWORD, CHostExperienceManager **))(*(_DWORD *)v5 + 28))(
                   *(_DWORD *)(*(_DWORD *)v5 + 28),
                   v5,
                   v15,
                   0,
                   &v20);
    if ( (int)v3 < 0 )
    {
      v4 = 274;
      goto LABEL_11;
    }
    v3 = (void *)(*(int (__thiscall **)(_DWORD, int, CHostExperienceManager *))(*(_DWORD *)v18 + 32))(
                   *(_DWORD *)(*(_DWORD *)v18 + 32),
                   v18,
                   v20);
    if ( (int)v3 < 0 )
    {
      v4 = 277;
      goto LABEL_11;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 38);
    v3 = (void *)(**(int (__thiscall ***)(_DWORD, CHostExperienceManager *, GUID *, char *))v20)(
                   **(_DWORD **)v20,
                   v20,
                   &_GUID_9e987a71_7f34_4d85_9738_d1498fa9fbda,
                   (char *)this + 152);
    if ( (int)v3 < 0 )
    {
      v4 = 280;
      goto LABEL_11;
    }
    v16 = 0;
    LOBYTE(v23) = 2;
    v3 = (void *)Microsoft::WRL::ComPtr<Windows::Foundation::Private::IComponentSitePicker>::As<Windows::Foundation::Private::IComponentSite>(
                   (_DWORD *)this + 38,
                   &v16);
    if ( (int)v3 < 0 )
    {
      v6 = 282;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        v6,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v3,
        v12,
        v13,
        v14);
LABEL_35:
      LOBYTE(v23) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
      goto LABEL_36;
    }
    v3 = (void *)(*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v16 + 44))(
                   *(_DWORD *)(*(_DWORD *)v16 + 44),
                   v16,
                   (char *)this + 100);
    if ( (int)v3 < 0 )
    {
      v6 = 285;
      goto LABEL_16;
    }
    v17 = 0;
    LOBYTE(v23) = 3;
    v3 = (void *)Microsoft::WRL::ComPtr<Windows::Foundation::Private::IComponentSitePicker>::As<IComponentSitePrivate>(
                   (_DWORD *)this + 38,
                   &v17);
    if ( (int)v3 < 0 )
    {
      v7 = 288;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        v7,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v3,
        v12,
        v13,
        v14);
LABEL_34:
      LOBYTE(v23) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
      goto LABEL_35;
    }
    v3 = (void *)(*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v17 + 24))(
                   *(_DWORD *)(*(_DWORD *)v17 + 24),
                   v17,
                   (char *)this + 132);
    if ( (int)v3 < 0 )
    {
      v7 = 291;
      goto LABEL_21;
    }
    v21 = 0;
    LOBYTE(v23) = 4;
    v8 = *Windows::Internal::StringReference::StringReference(&string, L"Windows.Foundation.Private.CompositionDevice");
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v21);
    v9 = (void *)Windows::Foundation::ActivateInstance<Windows::Foundation::Private::ICompositionDevice>(
                   &v21,
                   (int)v8,
                   (int)this);
    v3 = v9;
    if ( (int)v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        295,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v9,
        v12,
        v13,
        v14);
LABEL_33:
      LOBYTE(v23) = 3;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v21);
      goto LABEL_34;
    }
    v19 = 0;
    LOBYTE(v23) = 5;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
    v3 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v21)(
                   **v21,
                   v21,
                   &_GUID_2f4688bd_7f61_4b95_adcf_248d89e971bc,
                   &v19);
    if ( (int)v3 >= 0 )
    {
      v3 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v19 + 16))(
                     *(_DWORD *)(*(_DWORD *)v19 + 16),
                     v19,
                     *((_DWORD *)this + 39));
      if ( (int)v3 >= 0 )
      {
        v3 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD **))(**((_DWORD **)this + 38) + 32))(
                       *(_DWORD *)(**((_DWORD **)this + 38) + 32),
                       *((_DWORD *)this + 38),
                       v21);
        if ( (int)v3 >= 0 )
        {
          v3 = 0;
          goto LABEL_32;
        }
        v10 = 302;
      }
      else
      {
        v10 = 300;
      }
    }
    else
    {
      v10 = 298;
    }
    wil::details::in1diag3::Return_Hr(
      v10,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      v3,
      v12,
      v13,
      v14);
LABEL_32:
    LOBYTE(v23) = 4;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_Hr(
    268,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    v2,
    v12,
    v13,
    v14);
LABEL_37:
  v23 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
  return v3;
}
