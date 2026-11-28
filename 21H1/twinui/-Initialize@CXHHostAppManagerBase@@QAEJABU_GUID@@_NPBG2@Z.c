/*
 * XREFs of ?Initialize@CXHHostAppManagerBase@@QAEJABU_GUID@@_NPBG2@Z @ 0x103F5DE8
 * Callers:
 *     ?RuntimeClassInitialize@CredentialResetHostAppManager@@QAEJPBG@Z @ 0x103F672B (-RuntimeClassInitialize@CredentialResetHostAppManager@@QAEJPBG@Z.c)
 *     ?RuntimeClassInitialize@UserOobeHostAppManager@@QAEJPBG_N@Z @ 0x103F6769 (-RuntimeClassInitialize@UserOobeHostAppManager@@QAEJPBG_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?GetFirstRunTelemetryCorrelationId@@YG?AU_GUID@@XZ @ 0x103F56F0 (-GetFirstRunTelemetryCorrelationId@@YG-AU_GUID@@XZ.c)
 *     ?Initialize@HostAppManagerBase@@IAEJXZ @ 0x103F5FAF (-Initialize@HostAppManagerBase@@IAEJXZ.c)
 *     ?SetFullscreenCXHRunning@@YGJ_N@Z @ 0x103F680B (-SetFullscreenCXHRunning@@YGJ_N@Z.c)
 */

void *__thiscall CXHHostAppManagerBase::Initialize(
        CXHHostAppManagerBase *this,
        const struct _GUID *a2,
        bool a3,
        wchar_t *a4,
        unsigned __int16 *a5)
{
  void *v6; // eax
  void *v7; // esi
  void *v8; // eax
  HRESULT v9; // eax
  wchar_t *v10; // esi
  wchar_t *v11; // eax
  int v12; // edx
  int v13; // edx
  LPVOID v14; // ebx
  char *v15; // esi
  unsigned int v17; // [esp+0h] [ebp-60h]
  unsigned int v18; // [esp+0h] [ebp-60h]
  const char *v19; // [esp+4h] [ebp-5Ch]
  int v20; // [esp+8h] [ebp-58h]
  struct _GUID v21; // [esp+10h] [ebp-50h] BYREF
  const struct _GUID *v22; // [esp+20h] [ebp-40h]
  CXHHostAppManagerBase *v23; // [esp+24h] [ebp-3Ch]
  unsigned __int16 *v24; // [esp+28h] [ebp-38h]
  LPOLESTR lpsz; // [esp+2Ch] [ebp-34h] BYREF
  int v26; // [esp+30h] [ebp-30h]
  int v27; // [esp+34h] [ebp-2Ch]
  wchar_t *Str; // [esp+38h] [ebp-28h]
  LPVOID ppv; // [esp+3Ch] [ebp-24h] BYREF
  IID rclsid; // [esp+40h] [ebp-20h] BYREF
  int v31; // [esp+5Ch] [ebp-4h]
  void *retaddr; // [esp+64h] [ebp+4h]

  v23 = this;
  v22 = a2;
  Str = a4;
  v24 = a5;
  v6 = (void *)HostAppManagerBase::Initialize(this);
  v7 = v6;
  if ( (int)v6 >= 0 )
  {
    v8 = (void *)SetFullscreenCXHRunning(v17);
    if ( (int)v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        v8,
        v18,
        v19,
        v20);
    *((_BYTE *)this + 44) = a3;
    lpsz = 0;
    v26 = 0;
    v27 = 0;
    v31 = 0;
    rclsid = *GetFirstRunTelemetryCorrelationId(&v21);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpsz);
    v26 = -1;
    v27 = -1;
    v9 = StringFromIID(&rclsid, &lpsz);
    v10 = Str;
    if ( v9 < 0 )
    {
      v7 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (_DWORD *)this + 8,
                     Str,
                     0xFFFFFFFF);
      if ( (int)v7 < 0 )
      {
        v12 = 367;
        goto LABEL_12;
      }
    }
    else
    {
      v11 = _wcschr(Str, 0x3Fu);
      v7 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                     (int)this + 32,
                     (int)L"%s%ccorrelationId=%s",
                     v10,
                     v11 != 0 ? 38 : 63,
                     lpsz);
      if ( (int)v7 < 0 )
      {
        v12 = 363;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          v12,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
          v7,
          v18,
          v19,
          v20);
LABEL_20:
        v31 = -1;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpsz);
        return v7;
      }
    }
    v7 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (_DWORD *)this + 12,
                   v24,
                   0xFFFFFFFF);
    if ( (int)v7 < 0 )
    {
      v12 = 370;
      goto LABEL_12;
    }
    ppv = 0;
    LOBYTE(v31) = 1;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
    v7 = (void *)CoCreateInstance(
                   &_GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                   0,
                   0x404u,
                   &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                   &ppv);
    if ( (int)v7 >= 0 )
    {
      v14 = ppv;
      v15 = (char *)v23 + 60;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v23 + 15);
      v7 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, const struct _GUID *, GUID *, char *))(*(_DWORD *)v14 + 12))(
                     *(_DWORD *)(*(_DWORD *)v14 + 12),
                     v14,
                     v22,
                     &_GUID_8f352570_5bb7_4d72_921f_6fb3f2611c71,
                     v15);
      if ( (int)v7 >= 0 )
      {
        v7 = 0;
        goto LABEL_19;
      }
      v13 = 374;
    }
    else
    {
      v13 = 373;
    }
    wil::details::in1diag3::Return_Hr(
      v13,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      v7,
      v18,
      v19,
      v20);
LABEL_19:
    LOBYTE(v31) = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    355,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    v6,
    v17,
    v19,
    v20);
  return v7;
}
