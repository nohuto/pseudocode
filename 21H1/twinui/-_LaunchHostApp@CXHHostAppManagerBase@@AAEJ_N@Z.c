/*
 * XREFs of ?_LaunchHostApp@CXHHostAppManagerBase@@AAEJ_N@Z @ 0x103F6D31
 * Callers:
 *     ?LaunchHostApp@CXHHostAppManagerBase@@UAGJPBG@Z @ 0x103F6180 (-LaunchHostApp@CXHHostAppManagerBase@@UAGJPBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x100A1A7B (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??1?$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100AEDE0 (--1-$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YGJPBGPAPAG@Z @ 0x100B401C (-GetPackageFullNameFromAppId@CallerIdentity@@YGJPBGPAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019C5AC (-_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     ?ActivateApplicationForExperienceWithPropertySet@@YGJPBG00PAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PAK@Z @ 0x1025A64A (-ActivateApplicationForExperienceWithPropertySet@@YGJPBG00PAUIPropertySet@Collections@Foundation.c)
 *     ?GetInstance@HostAppEnvironment@@SGAAV1@XZ @ 0x103F5AC2 (-GetInstance@HostAppEnvironment@@SGAAV1@XZ.c)
 *     ?_EndExistingTaskCompletion@CXHHostAppManagerBase@@AAEXXZ @ 0x103F6B17 (-_EndExistingTaskCompletion@CXHHostAppManagerBase@@AAEXXZ.c)
 *     ?Setup@HostAppEnvironment@@QAEJXZ @ 0x103F79A4 (-Setup@HostAppEnvironment@@QAEJXZ.c)
 */

void *__thiscall CXHHostAppManagerBase::_LaunchHostApp(RTL_SRWLOCK *this, bool a2)
{
  HostAppEnvironment *Instance; // eax
  void *v4; // eax
  RTL_SRWLOCK *v5; // ebx
  void *v6; // eax
  void *PackageFullNameFromAppId; // edi
  int v8; // edx
  CXHHostAppManagerBase *v9; // esi
  CXHHostAppManagerBase *v10; // esi
  int *v11; // esi
  CXHHostAppManagerBase *v12; // esi
  char v13; // al
  void *v15; // [esp+0h] [ebp-5Ch]
  const char *v16; // [esp+4h] [ebp-58h]
  const char *v17; // [esp+8h] [ebp-54h]
  int v18; // [esp+10h] [ebp-4Ch] BYREF
  int v19; // [esp+14h] [ebp-48h]
  int v20; // [esp+18h] [ebp-44h]
  RTL_SRWLOCK *v21; // [esp+1Ch] [ebp-40h]
  RTL_SRWLOCK *v22; // [esp+20h] [ebp-3Ch]
  RTL_SRWLOCK *v23; // [esp+24h] [ebp-38h]
  void (__stdcall *v24)(PSRWLOCK); // [esp+28h] [ebp-34h] BYREF
  RTL_SRWLOCK *v25; // [esp+2Ch] [ebp-30h] BYREF
  void (__stdcall *v26)(PSRWLOCK); // [esp+30h] [ebp-2Ch] BYREF
  RTL_SRWLOCK *v27; // [esp+34h] [ebp-28h] BYREF
  int v28; // [esp+38h] [ebp-24h] BYREF
  void (__stdcall *v29)(PSRWLOCK); // [esp+3Ch] [ebp-20h] BYREF
  RTL_SRWLOCK *v30; // [esp+40h] [ebp-1Ch] BYREF
  LPVOID ppv; // [esp+44h] [ebp-18h] BYREF
  CXHHostAppManagerBase *v32; // [esp+48h] [ebp-14h]
  char v33; // [esp+4Fh] [ebp-Dh]
  int v34; // [esp+58h] [ebp-4h]
  void *retaddr; // [esp+60h] [ebp+4h]

  v32 = (CXHHostAppManagerBase *)this;
  Instance = HostAppEnvironment::GetInstance();
  v4 = (void *)HostAppEnvironment::Setup(Instance);
  if ( (int)v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      v4,
      (unsigned int)v15,
      v16,
      (int)v17);
  v5 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  v23 = this + 2;
  LOBYTE(this[3].Ptr) = 1;
  v34 = 1;
  if ( this != (RTL_SRWLOCK *)-8 )
  {
    v30 = this + 2;
    v29 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v29, &v30);
  }
  ppv = 0;
  v34 = 2;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v6 = (void *)CoCreateInstance(&CLSID_PackageDebugSettings, 0, 1u, &_GUID_f27c3930_8029_4ad1_94e3_3dba417810c1, &ppv);
  PackageFullNameFromAppId = v6;
  if ( (int)v6 >= 0 )
  {
    v18 = 0;
    v19 = 0;
    v20 = 0;
    LOBYTE(v34) = 3;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v18);
    v19 = -1;
    v20 = -1;
    PackageFullNameFromAppId = (void *)CallerIdentity::GetPackageFullNameFromAppId(
                                         L"Microsoft.Windows.CloudExperienceHost_cw5n1h2txyewy!App",
                                         &v18);
    if ( (int)PackageFullNameFromAppId >= 0 )
    {
      PackageFullNameFromAppId = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, int, _DWORD, _DWORD))(*(_DWORD *)ppv + 12))(
                                           *(_DWORD *)(*(_DWORD *)ppv + 12),
                                           ppv,
                                           v18,
                                           0,
                                           0);
      if ( (int)PackageFullNameFromAppId >= 0 )
      {
        v9 = v32;
        PackageFullNameFromAppId = (void *)ActivateApplicationForExperienceWithPropertySet(
                                             (const WCHAR *)L"Microsoft.Windows.CloudExperienceHost_cw5n1h2txyewy!App",
                                             *((const WCHAR **)v32 + 8),
                                             *((_DWORD *)v32 + 12),
                                             0,
                                             4,
                                             (int)&v28);
        (*(void (__thiscall **)(CXHHostAppManagerBase *, void *))(*(_DWORD *)v9 + 20))(v32, PackageFullNameFromAppId);
        if ( (int)PackageFullNameFromAppId >= 0 )
        {
          v10 = v32;
          CXHHostAppManagerBase::_EndExistingTaskCompletion(v32);
          v11 = (int *)((char *)v10 + 64);
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v11);
          PackageFullNameFromAppId = (void *)CoCreateInstance(
                                               &CLSID_OSTaskCompletion,
                                               0,
                                               1u,
                                               &_GUID_c7e40572_c36a_43ea_9a40_f3b168da5558,
                                               (LPVOID *)v11);
          if ( (int)PackageFullNameFromAppId >= 0 )
          {
            PackageFullNameFromAppId = (void *)(*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)*v11 + 12))(
                                                 *(_DWORD *)(*(_DWORD *)*v11 + 12),
                                                 *v11,
                                                 v28,
                                                 0x100000);
            if ( (int)PackageFullNameFromAppId >= 0 )
            {
              AcquireSRWLockShared(v5);
              v22 = v5;
              v12 = v32;
              LOBYTE(v34) = 4;
              v13 = *((_BYTE *)v32 + 13);
              v33 = v13;
              LOBYTE(v34) = 5;
              if ( v5 )
              {
                v27 = v5;
                v26 = ReleaseSRWLockShared;
                wistd::invoke<int (__stdcall *)(void *),void * &>(&v26, &v27);
                v13 = v33;
              }
              LOBYTE(v34) = 3;
              if ( !v13 )
              {
                if ( !ResetEvent(*((HANDLE *)v12 + 4)) )
                {
                  wil::details::in1diag3::_FailFast_GetLastError(
                    retaddr,
                    (wil::details::in1diag3 *)retaddr,
                    v15,
                    (unsigned int)v16,
                    v17);
                  __debugbreak();
                }
                if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
                  WPP_SF_(
                    11,
                    (int)&WPP_dbbba82cadae3b8099093e3378c960d0_Traceguids,
                    *((_DWORD *)WPP_GLOBAL_Control + 4),
                    *((_DWORD *)WPP_GLOBAL_Control + 5));
              }
              AcquireSRWLockExclusive(v5);
              v21 = v5;
              *((_BYTE *)v12 + 12) = 0;
              LOBYTE(v34) = 7;
              if ( v5 )
              {
                v25 = v5;
                v24 = ReleaseSRWLockExclusive;
                wistd::invoke<int (__stdcall *)(void *),void * &>(&v24, &v25);
              }
              LOBYTE(v34) = 3;
              PackageFullNameFromAppId = 0;
              goto LABEL_28;
            }
            v8 = 504;
          }
          else
          {
            v8 = 503;
          }
        }
        else
        {
          v8 = 499;
        }
      }
      else
      {
        v8 = 488;
      }
    }
    else
    {
      v8 = 487;
    }
    wil::details::in1diag3::Return_Hr(
      v8,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      PackageFullNameFromAppId,
      (unsigned int)v15,
      v16,
      (int)v17);
LABEL_28:
    LOBYTE(v34) = 2;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v18);
    goto LABEL_29;
  }
  wil::details::in1diag3::Return_Hr(
    484,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    v6,
    (unsigned int)v15,
    v16,
    (int)v17);
LABEL_29:
  v34 = -1;
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>((int *)&ppv);
  return PackageFullNameFromAppId;
}
