/*
 * XREFs of ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AAEXXZ @ 0x100ED422
 * Callers:
 *     ?RuntimeClassInitialize@CDataPersistence@DataPersistence@@QAEJXZ @ 0x100EAE40 (-RuntimeClassInitialize@CDataPersistence@DataPersistence@@QAEJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?AddItem@?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QAEJABQBGABW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x100AAC66 (-AddItem@-$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringComp.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?CreateShellSessionKey@@YGJKPAPAUHKEY__@@@Z @ 0x100EDFD3 (-CreateShellSessionKey@@YGJKPAPAUHKEY__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YGJPBGPAPAG@Z @ 0x103E3420 (-GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YGJPBGPAPAG@Z.c)
 *     ?PackageRelativeAppIDExistsInPackageFullName@CallerIdentity@@YG_NPBG0@Z @ 0x103E3543 (-PackageRelativeAppIDExistsInPackageFullName@CallerIdentity@@YG_NPBG0@Z.c)
 */

void __usercall DataPersistence::CDataPersistence::_InitializePerApplicationDataPersistence(
        RTL_SRWLOCK *this@<ecx>,
        int a2@<edi>,
        unsigned __int16 *a3@<esi>)
{
  HKEY *v4; // esi
  RTL_SRWLOCK *v5; // edi
  UINT32 v6; // edi
  LONG v7; // eax
  bool v8; // sf
  HKEY v9; // eax
  size_t v10; // [esp-Ch] [ebp-554h]
  CallerIdentity *v11; // [esp-8h] [ebp-550h]
  unsigned __int16 *v12; // [esp-4h] [ebp-54Ch]
  unsigned int v13; // [esp+0h] [ebp-548h]
  unsigned __int16 **v14; // [esp+0h] [ebp-548h]
  HKEY *v15; // [esp+4h] [ebp-544h]
  WCHAR *v16; // [esp+8h] [ebp-540h] BYREF
  int v17; // [esp+Ch] [ebp-53Ch] BYREF
  int pvData; // [esp+10h] [ebp-538h] BYREF
  UINT32 packageFamilyNameLength; // [esp+14h] [ebp-534h] BYREF
  DWORD dwDisposition; // [esp+18h] [ebp-530h] BYREF
  int v21; // [esp+1Ch] [ebp-52Ch] BYREF
  int v22; // [esp+20h] [ebp-528h]
  int v23; // [esp+24h] [ebp-524h]
  DWORD Type; // [esp+28h] [ebp-520h] BYREF
  UINT32 packageRelativeApplicationIdLength; // [esp+2Ch] [ebp-51Ch] BYREF
  DWORD cchValueName; // [esp+30h] [ebp-518h] BYREF
  HKEY hKey; // [esp+34h] [ebp-514h]
  char v28; // [esp+3Bh] [ebp-50Dh]
  WCHAR ValueName[512]; // [esp+3Ch] [ebp-50Ch] BYREF
  WCHAR packageRelativeApplicationId[66]; // [esp+43Ch] [ebp-10Ch] BYREF
  WCHAR packageFamilyName[66]; // [esp+4C0h] [ebp-88h] BYREF

  hKey = 0;
  if ( CreateShellSessionKey(v13, v15) >= 0 )
  {
    v12 = a3;
    v4 = (HKEY *)&this[23];
    if ( !RegCreateKeyExW(
            hKey,
            L"ImmersiveShell\\PersistedApplicationData\\Volatile",
            0,
            0,
            1u,
            0xF003Fu,
            0,
            (PHKEY)&this[23],
            &dwDisposition)
      && dwDisposition == 2 )
    {
      HIDWORD(v10) = a2;
      v5 = this + 26;
      AcquireSRWLockExclusive(this + 26);
      LODWORD(v10) = 1024;
      memset(ValueName, 0, v10);
      cchValueName = 512;
      packageRelativeApplicationIdLength = 0;
      if ( !RegEnumValueW(*v4, 0, ValueName, &cchValueName, 0, &Type, 0, 0) )
      {
        v6 = packageRelativeApplicationIdLength;
        do
        {
          if ( Type == 4 )
          {
            v28 = 0;
            packageFamilyNameLength = 65;
            packageRelativeApplicationIdLength = 66;
            v7 = ParseApplicationUserModelId(
                   ValueName,
                   &packageFamilyNameLength,
                   packageFamilyName,
                   &packageRelativeApplicationIdLength,
                   packageRelativeApplicationId);
            v8 = v7 < 0;
            if ( v7 > 0 )
              v8 = 1;
            if ( !v8 )
            {
              v21 = 0;
              v22 = 0;
              v23 = 0;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v21);
              v22 = -1;
              v23 = -1;
              if ( CallerIdentity::GetSinglePackageFullNameFromPackageFamilyName(v11, v12, v14) >= 0
                && CallerIdentity::PackageRelativeAppIDExistsInPackageFullName(v11, v12, (const unsigned __int16 *)v14) )
              {
                v28 = 1;
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v21);
              if ( v28
                && SHRegGetDWORD(0, *v4, ValueName, &pvData, (const unsigned __int16 *)v11, (unsigned int *)v12) >= 0 )
              {
                v17 = pvData;
                v16 = ValueName;
                CStringHashTable<enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare>::AddItem(
                  (LPCWSTR *)&v16,
                  (int)&v17);
              }
            }
          }
          cchValueName = 512;
          ++v6;
        }
        while ( !RegEnumValueW(*v4, v6, ValueName, &cchValueName, 0, &Type, 0, 0) );
        v5 = this + 26;
      }
      if ( v5 )
        ReleaseSRWLockExclusive(v5);
    }
  }
  v9 = hKey;
  hKey = 0;
  if ( v9 )
    RegCloseKey(v9);
}
