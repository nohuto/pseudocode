/*
 * XREFs of ?ResumeApp@StoreFrontHelper@@AAEJPBG0@Z @ 0x103A9007
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AAEJJPBG_NI@Z @ 0x103A8D9B (-HandleWnf@StoreFrontHelper@@AAEJJPBG_NI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPBDZZ @ 0x100ED348 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPBDZZ.c)
 */

int __thiscall StoreFrontHelper::ResumeApp(
        StoreFrontHelper *this,
        const WCHAR *packageFullName,
        const unsigned __int16 *a3)
{
  int v3; // esi
  int v4; // edx
  LONG v6; // eax
  bool v7; // sf
  BYTE *v8; // eax
  BYTE *v9; // edi
  LONG PackageApplicationIds; // eax
  bool v11; // sf
  SIZE_T v12; // [esp-4h] [ebp-2Ch]
  const char *v13; // [esp+4h] [ebp-24h]
  int v14; // [esp+8h] [ebp-20h]
  _BYTE v15[4]; // [esp+Ch] [ebp-1Ch] BYREF
  int v16; // [esp+10h] [ebp-18h] BYREF
  UINT32 count; // [esp+14h] [ebp-14h] BYREF
  UINT32 bufferLength; // [esp+18h] [ebp-10h] BYREF
  PACKAGE_INFO_REFERENCE packageInfoReference; // [esp+1Ch] [ebp-Ch] BYREF
  LPVOID v20; // [esp+20h] [ebp-8h] BYREF
  LPVOID ppv; // [esp+24h] [ebp-4h] BYREF
  int retaddr; // [esp+2Ch] [ebp+4h]

  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v3 = CoCreateInstance(&CLSID_PackageDebugSettings, 0, 1u, &_GUID_f27c3930_8029_4ad1_94e3_3dba417810c1, &ppv);
  if ( v3 < 0 )
  {
    v4 = 188;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
      (void *)v3,
      HIDWORD(v12),
      v13,
      v14);
    goto LABEL_10;
  }
  v3 = (*(int (__thiscall **)(_DWORD, LPVOID, const WCHAR *, int *))(*(_DWORD *)ppv + 60))(
         *(_DWORD *)(*(_DWORD *)ppv + 60),
         ppv,
         packageFullName,
         &v16);
  if ( v3 < 0 )
  {
    v4 = 191;
    goto LABEL_28;
  }
  if ( !v16 )
  {
LABEL_13:
    packageInfoReference = 0;
    v6 = OpenPackageInfoByFullName(packageFullName, 0, &packageInfoReference);
    v7 = v6 < 0;
    if ( v6 > 0 )
      v7 = 1;
    if ( !v7 )
    {
      bufferLength = 0;
      v3 = -2147418113;
      if ( GetPackageApplicationIds(packageInfoReference, &bufferLength, 0, &count) == 122 )
      {
        LODWORD(v12) = bufferLength;
        v8 = (BYTE *)CoTaskMemAlloc(v12);
        v9 = v8;
        if ( v8 )
        {
          PackageApplicationIds = GetPackageApplicationIds(packageInfoReference, &bufferLength, v8, &count);
          v3 = PackageApplicationIds;
          v11 = PackageApplicationIds < 0;
          if ( PackageApplicationIds > 0 )
          {
            v3 = (unsigned __int16)PackageApplicationIds | 0x80070000;
            v11 = 1;
          }
          if ( !v11 && count )
          {
            v20 = 0;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v20);
            v3 = CoCreateInstance(
                   &CLSID_ApplicationActivationManager,
                   0,
                   1u,
                   &_GUID_2e941141_7f97_4756_ba1d_9decde894a3d,
                   &v20);
            if ( v3 >= 0 )
            {
              StoreFrontHelperTelemetry::TraceLoggingInfo("ResumeApp - launching %ws", *(_DWORD *)v9);
              v3 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, _DWORD, _DWORD, _BYTE *))(*(_DWORD *)v20 + 12))(
                     *(_DWORD *)(*(_DWORD *)v20 + 12),
                     v20,
                     *(_DWORD *)v9,
                     0,
                     0,
                     v15);
            }
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v20);
          }
          CoTaskMemFree(v9);
        }
      }
      ClosePackageInfo(packageInfoReference);
      if ( v3 < 0 )
      {
        v4 = 233;
        goto LABEL_28;
      }
    }
    goto LABEL_9;
  }
  if ( v16 <= 1 )
    goto LABEL_9;
  if ( v16 > 3 )
  {
    if ( v16 != 4 )
      goto LABEL_9;
    goto LABEL_13;
  }
  StoreFrontHelperTelemetry::TraceLoggingInfo("ResumeApp - resuming %ws", packageFullName);
  v3 = (*(int (__thiscall **)(_DWORD, LPVOID, const WCHAR *))(*(_DWORD *)ppv + 24))(
         *(_DWORD *)(*(_DWORD *)ppv + 24),
         ppv,
         packageFullName);
  if ( v3 < 0 )
  {
    v4 = 198;
    goto LABEL_28;
  }
LABEL_9:
  v3 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v3;
}
