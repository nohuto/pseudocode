/*
 * XREFs of ?DuplicateVisualHandles@ComponentUIHostedActivationManager@@AAEJXZ @ 0x1031416B
 * Callers:
 *     _lambda_ad20950bf484b61eba411cd135a9b2a1_::operator() @ 0x10145A96 (_lambda_ad20950bf484b61eba411cd135a9b2a1_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ @ 0x100ABBCD (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$As@UIComponentUIHostedAppFrame@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x1030630D (--$As@UIComponentUIHostedAppFrame@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QB.c)
 *     ??$As@UIComponentSite@Private@Foundation@Windows@@@?$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIComponentSite@Private@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x10312F5D (--$As@UIComponentSite@Private@Foundation@Windows@@@-$ComPtr@UIComponentSitePicker@Private@Founda.c)
 *     ??$As@UIComponentSitePrivate@@@?$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIComponentSitePrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x10312F8D (--$As@UIComponentSitePrivate@@@-$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@M.c)
 *     ??$As@UIHostPrivate@Core@ApplicationModel@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIHostPrivate@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x10312FBD (--$As@UIHostPrivate@Core@ApplicationModel@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJ.c)
 */

int __thiscall ComponentUIHostedActivationManager::DuplicateVisualHandles(ComponentUIHostedActivationManager *this)
{
  CHostExperienceManager *v2; // esi
  int LastError; // edi
  void *v4; // eax
  void *v5; // eax
  void *v6; // eax
  int v7; // edx
  HANDLE CurrentProcess; // eax
  int v9; // edx
  int v10; // ebx
  int v11; // edx
  int *v12; // ebx
  void *v13; // eax
  int v14; // esi
  void *v15; // eax
  int v16; // esi
  void *v17; // eax
  void *v18; // eax
  int v19; // esi
  int v20; // edx
  ComponentUIHostedActivationManager *v21; // ebx
  char *v22; // esi
  int v23; // edx
  HANDLE v24; // ecx
  void *v25; // ecx
  HANDLE v27; // [esp-18h] [ebp-98h]
  HANDLE v28; // [esp-14h] [ebp-94h]
  void *v29; // [esp+0h] [ebp-80h]
  const char *v30; // [esp+4h] [ebp-7Ch]
  const char *v31; // [esp+8h] [ebp-78h]
  HANDLE hSourceHandle[2]; // [esp+10h] [ebp-70h] BYREF
  int v33; // [esp+18h] [ebp-68h] BYREF
  int v34; // [esp+1Ch] [ebp-64h]
  int v35; // [esp+20h] [ebp-60h] BYREF
  int v36; // [esp+24h] [ebp-5Ch]
  int *v37; // [esp+28h] [ebp-58h]
  int v38; // [esp+2Ch] [ebp-54h]
  CHostExperienceManager *v39; // [esp+30h] [ebp-50h] BYREF
  ComponentUIHostedActivationManager *v40; // [esp+34h] [ebp-4Ch]
  int v41; // [esp+38h] [ebp-48h] BYREF
  HANDLE TargetHandle; // [esp+3Ch] [ebp-44h] BYREF
  CHostExperienceManager *v43; // [esp+40h] [ebp-40h] BYREF
  int v44; // [esp+44h] [ebp-3Ch] BYREF
  int v45; // [esp+48h] [ebp-38h] BYREF
  _DWORD *v46; // [esp+4Ch] [ebp-34h]
  int v47; // [esp+50h] [ebp-30h] BYREF
  int v48; // [esp+54h] [ebp-2Ch] BYREF
  int v49; // [esp+58h] [ebp-28h] BYREF
  int v50; // [esp+5Ch] [ebp-24h] BYREF
  _DWORD **v51; // [esp+60h] [ebp-20h] BYREF
  int v52; // [esp+64h] [ebp-1Ch] BYREF
  _DWORD **v53; // [esp+68h] [ebp-18h] BYREF
  int v54; // [esp+6Ch] [ebp-14h] BYREF
  HANDLE hTargetProcessHandle[3]; // [esp+70h] [ebp-10h] BYREF
  int v56; // [esp+7Ch] [ebp-4h]
  int retaddr; // [esp+84h] [ebp+4h]

  v40 = this;
  v39 = (CHostExperienceManager *)*((_DWORD *)this + 37);
  v2 = v39;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v39);
  v56 = 0;
  if ( v2 )
  {
    v54 = 0;
    LOBYTE(v56) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v54);
    v4 = (void *)(**(int (__thiscall ***)(_DWORD, CHostExperienceManager *, GUID *, int *))v2)(
                   **(_DWORD **)v2,
                   v2,
                   &_GUID_9862ca9f_91c6_4d9f_9533_1f4dff2516f8,
                   &v54);
    LastError = (int)v4;
    if ( (int)v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        179,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v4,
        (unsigned int)v29,
        v30,
        (int)v31);
LABEL_64:
      LOBYTE(v56) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v54);
      goto LABEL_65;
    }
    v47 = 0;
    LOBYTE(v56) = 2;
    v5 = (void *)Microsoft::WRL::ComPtr<IInspectable>::As<Windows::ApplicationModel::Core::IHostPrivate>(
                   (_DWORD *)this + 36,
                   &v47);
    LastError = (int)v5;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        183,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v5,
        (unsigned int)v29,
        v30,
        (int)v31);
LABEL_63:
      LOBYTE(v56) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v47);
      goto LABEL_64;
    }
    v48 = 0;
    LOBYTE(v56) = 3;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v48);
    v6 = (void *)(**(int (__thiscall ***)(_DWORD, CHostExperienceManager *, GUID *, int *))v2)(
                   **(_DWORD **)v2,
                   v2,
                   &_GUID_5524fe34_8da7_40a8_8165_e8b37a8b4a4b,
                   &v48);
    LastError = (int)v6;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        189,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v6,
        (unsigned int)v29,
        v30,
        (int)v31);
LABEL_62:
      LOBYTE(v56) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v48);
      goto LABEL_63;
    }
    hTargetProcessHandle[0] = 0;
    LOBYTE(v56) = 4;
    LastError = (*(int (__thiscall **)(_DWORD, int, int, _DWORD, HANDLE *))(*(_DWORD *)v48 + 16))(
                  *(_DWORD *)(*(_DWORD *)v48 + 16),
                  v48,
                  64,
                  0,
                  hTargetProcessHandle);
    if ( LastError < 0 )
    {
      v7 = 192;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        v7,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (void *)LastError,
        (unsigned int)v29,
        v30,
        (int)v31);
LABEL_59:
      LOBYTE(v56) = 13;
      v24 = hTargetProcessHandle[0];
      hTargetProcessHandle[0] = 0;
      if ( !CAutoHandle_Policy<void *>::IsEmpty(v24) )
        CloseHandle(v25);
      LOBYTE(v56) = 3;
      goto LABEL_62;
    }
    v46 = (_DWORD *)((char *)this + 100);
    LastError = (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD, HANDLE *))(*(_DWORD *)v47 + 24))(
                  *(_DWORD *)(*(_DWORD *)v47 + 24),
                  v47,
                  *((_DWORD *)this + 25),
                  *((_DWORD *)this + 26),
                  *((_DWORD *)this + 27),
                  *((_DWORD *)this + 28),
                  hSourceHandle);
    if ( LastError < 0 )
    {
      v7 = 195;
      goto LABEL_13;
    }
    v28 = hTargetProcessHandle[0];
    v27 = hSourceHandle[0];
    CurrentProcess = GetCurrentProcess();
    if ( !DuplicateHandle(CurrentProcess, v27, v28, &TargetHandle, 1u, 0, 9u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
                    v29,
                    (unsigned int)v30,
                    v31);
      goto LABEL_59;
    }
    LastError = (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD, HANDLE, _DWORD))(*(_DWORD *)v54 + 32))(
                  *(_DWORD *)(*(_DWORD *)v54 + 32),
                  v54,
                  *v46,
                  v46[1],
                  v46[2],
                  v46[3],
                  TargetHandle,
                  0);
    DuplicateHandle(hTargetProcessHandle[0], TargetHandle, hTargetProcessHandle[0], 0, 0, 0, 1u);
    if ( LastError < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        217,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (void *)LastError,
        (unsigned int)v29,
        v30,
        (int)v31);
      goto LABEL_59;
    }
    v41 = 0;
    v35 = 0;
    v36 = 0;
    v49 = 0;
    LOBYTE(v56) = 5;
    v37 = (int *)((char *)v40 + 152);
    LastError = Microsoft::WRL::ComPtr<Windows::Foundation::Private::IComponentSitePicker>::As<IComponentSitePrivate>(
                  (_DWORD *)v40 + 38,
                  &v49);
    if ( LastError < 0 )
    {
      v9 = 224;
LABEL_24:
      wil::details::in1diag3::Return_Hr(
        v9,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (void *)LastError,
        (unsigned int)v29,
        v30,
        (int)v31);
LABEL_58:
      LOBYTE(v56) = 4;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v49);
      goto LABEL_59;
    }
    LastError = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v49 + 24))(
                  *(_DWORD *)(*(_DWORD *)v49 + 24),
                  v49,
                  &v41);
    if ( LastError < 0 )
    {
      v9 = 225;
      goto LABEL_24;
    }
    LastError = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v49 + 28))(
                  *(_DWORD *)(*(_DWORD *)v49 + 28),
                  v49,
                  &v35);
    if ( LastError < 0 )
    {
      v9 = 226;
      goto LABEL_24;
    }
    v33 = 0;
    v34 = 0;
    v43 = 0;
    LOBYTE(v56) = 6;
    v10 = v54;
    v38 = v54;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v43);
    LastError = (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD, int, int, int, int *, CHostExperienceManager **))(*(_DWORD *)v10 + 36))(
                  *(_DWORD *)(*(_DWORD *)v10 + 36),
                  v38,
                  *v46,
                  v46[1],
                  v46[2],
                  v46[3],
                  v41,
                  v35,
                  v36,
                  &v33,
                  &v43);
    if ( LastError < 0 )
    {
      v11 = 231;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        v11,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (void *)LastError,
        (unsigned int)v29,
        v30,
        (int)v31);
LABEL_57:
      LOBYTE(v56) = 5;
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v43);
      goto LABEL_58;
    }
    LastError = (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD, int, int))(*(_DWORD *)v47 + 40))(
                  *(_DWORD *)(*(_DWORD *)v47 + 40),
                  v47,
                  *v46,
                  v46[1],
                  v46[2],
                  v46[3],
                  v33,
                  v34);
    if ( LastError < 0 )
    {
      v11 = 232;
      goto LABEL_29;
    }
    v44 = 0;
    v12 = v37;
    LOBYTE(v56) = 7;
    v13 = (void *)Microsoft::WRL::ComPtr<Windows::Foundation::Private::IComponentSitePicker>::As<Windows::Foundation::Private::IComponentSite>(
                    v37,
                    &v44);
    LastError = (int)v13;
    if ( (int)v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        235,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v13,
        (unsigned int)v29,
        v30,
        (int)v31);
LABEL_56:
      LOBYTE(v56) = 6;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v44);
      goto LABEL_57;
    }
    v50 = 0;
    LOBYTE(v56) = 8;
    v14 = v44;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v50);
    v15 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v14 + 40))(
                    *(_DWORD *)(*(_DWORD *)v14 + 40),
                    v14,
                    &v50);
    LastError = (int)v15;
    if ( (int)v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        239,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v15,
        (unsigned int)v29,
        v30,
        (int)v31);
LABEL_55:
      LOBYTE(v56) = 7;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v50);
      goto LABEL_56;
    }
    v51 = 0;
    LOBYTE(v56) = 9;
    v16 = *v12;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v51);
    v17 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD ***))(*(_DWORD *)v16 + 24))(
                    *(_DWORD *)(*(_DWORD *)v16 + 24),
                    v16,
                    &v51);
    LastError = (int)v17;
    if ( (int)v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        242,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v17,
        (unsigned int)v29,
        v30,
        (int)v31);
LABEL_54:
      LOBYTE(v56) = 8;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v51);
      goto LABEL_55;
    }
    v52 = 0;
    LOBYTE(v56) = 10;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v52);
    v18 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v51)(
                    **v51,
                    v51,
                    &_GUID_33f8a013_5341_40c9_86ca_273ac031c7f6,
                    &v52);
    LastError = (int)v18;
    if ( (int)v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        245,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v18,
        (unsigned int)v29,
        v30,
        (int)v31);
LABEL_53:
      LOBYTE(v56) = 9;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v52);
      goto LABEL_54;
    }
    v53 = 0;
    LOBYTE(v56) = 11;
    v19 = v52;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v53);
    LastError = (*(int (__thiscall **)(_DWORD, int, _DWORD ***))(*(_DWORD *)v19 + 12))(
                  *(_DWORD *)(*(_DWORD *)v19 + 12),
                  v19,
                  &v53);
    if ( LastError < 0 )
    {
      v20 = 248;
LABEL_44:
      wil::details::in1diag3::Return_Hr(
        v20,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (void *)LastError,
        (unsigned int)v29,
        v30,
        (int)v31);
LABEL_52:
      LOBYTE(v56) = 10;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v53);
      goto LABEL_53;
    }
    v21 = v40;
    v22 = (char *)v40 + 196;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v40 + 49);
    LastError = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, char *))**v53)(
                  **v53,
                  v53,
                  &_GUID_4d93059d_097b_4651_9a60_f0f25116e2f3,
                  v22);
    if ( LastError < 0 )
    {
      v20 = 249;
      goto LABEL_44;
    }
    LastError = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int, _DWORD))(**((_DWORD **)v21 + 34) + 64))(
                  *(_DWORD *)(**((_DWORD **)v21 + 34) + 64),
                  *((_DWORD *)v21 + 34),
                  *((_DWORD *)v21 + 49),
                  1,
                  0);
    if ( LastError < 0 )
    {
      v20 = 250;
      goto LABEL_44;
    }
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)v21 + 39) + 12))(
      *(_DWORD *)(**((_DWORD **)v21 + 39) + 12),
      *((_DWORD *)v21 + 39));
    v45 = 0;
    LOBYTE(v56) = 12;
    LastError = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IComponentUIHostedAppFrame>(
                  (_DWORD *)v21 + 53,
                  &v45);
    if ( LastError >= 0 )
    {
      LastError = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v45 + 20))(
                    *(_DWORD *)(*(_DWORD *)v45 + 20),
                    v45,
                    v50);
      if ( LastError >= 0 )
      {
        *((_BYTE *)v21 + 120) = 1;
        LastError = 0;
        goto LABEL_51;
      }
      v23 = 258;
    }
    else
    {
      v23 = 257;
    }
    wil::details::in1diag3::Return_Hr(
      v23,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (void *)LastError,
      (unsigned int)v29,
      v30,
      (int)v31);
LABEL_51:
    LOBYTE(v56) = 11;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v45);
    goto LABEL_52;
  }
  LastError = -2147418113;
  wil::details::in1diag3::Return_Hr(
    176,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (void *)0x8000FFFF,
    (unsigned int)v29,
    v30,
    (int)v31);
LABEL_65:
  v56 = -1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v39);
  return LastError;
}
