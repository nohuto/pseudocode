/*
 * XREFs of ?PackageRelativeAppIDExistsInPackageFullName@CallerIdentity@@YG_NPBG0@Z @ 0x103E3543
 * Callers:
 *     ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AAEXXZ @ 0x100ED422 (-_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AAEXXZ.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100B4D78 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

bool __fastcall CallerIdentity::PackageRelativeAppIDExistsInPackageFullName(const WCHAR *a1, const WCHAR *a2)
{
  bool v4; // bl
  LONG v5; // eax
  bool v6; // sf
  LONG v7; // eax
  bool v8; // sf
  UINT32 v9; // edi
  BYTE *v10; // esi
  int v11; // eax
  LONG PackageApplicationIds; // eax
  bool v13; // sf
  int v14; // eax
  unsigned int *v16; // [esp+0h] [ebp-1B4h]
  unsigned int v17; // [esp+0h] [ebp-1B4h]
  void **v18; // [esp+4h] [ebp-1B0h]
  void *v19; // [esp+Ch] [ebp-1A8h] BYREF
  UINT32 applicationUserModelIdLength; // [esp+10h] [ebp-1A4h] BYREF
  UINT32 packageFamilyNameLength; // [esp+14h] [ebp-1A0h] BYREF
  PACKAGE_INFO_REFERENCE packageInfoReference; // [esp+18h] [ebp-19Ch] BYREF
  BYTE *buffer; // [esp+1Ch] [ebp-198h] BYREF
  UINT32 count; // [esp+20h] [ebp-194h] BYREF
  UINT32 bufferLength; // [esp+24h] [ebp-190h] BYREF
  WCHAR applicationUserModelId[130]; // [esp+28h] [ebp-18Ch] BYREF
  WCHAR packageFamilyName[66]; // [esp+12Ch] [ebp-88h] BYREF

  packageFamilyNameLength = 65;
  v4 = 0;
  v5 = PackageFamilyNameFromFullName(a1, &packageFamilyNameLength, packageFamilyName);
  v6 = v5 < 0;
  if ( v5 > 0 )
    v6 = 1;
  if ( !v6 )
  {
    applicationUserModelIdLength = 130;
    v7 = FormatApplicationUserModelId(packageFamilyName, a2, &applicationUserModelIdLength, applicationUserModelId);
    v8 = v7 < 0;
    if ( v7 > 0 )
      v8 = 1;
    if ( !v8 )
    {
      v9 = 0;
      if ( OpenPackageInfoByFullName(a1, 0, &packageInfoReference) >= 0 )
      {
        count = 0;
        bufferLength = 0;
        if ( GetPackageApplicationIds(packageInfoReference, &bufferLength, 0, &count) == 122 )
        {
          v10 = 0;
          buffer = 0;
          if ( ULongLongToULong((int *)&v19, bufferLength, v16) >= 0 )
          {
            v11 = CTCoAllocPolicy::Alloc(1, v19, (void **)&buffer, v17, v18);
            v10 = buffer;
            if ( v11 >= 0 )
            {
              PackageApplicationIds = GetPackageApplicationIds(packageInfoReference, &bufferLength, buffer, &count);
              v13 = PackageApplicationIds < 0;
              if ( PackageApplicationIds > 0 )
                v13 = 1;
              if ( !v13 )
              {
                do
                {
                  if ( v9 >= count )
                    break;
                  v14 = CompareStringOrdinal(*(LPCWCH *)&v10[4 * v9], -1, applicationUserModelId, -1, 0);
                  v4 = v14 == 2;
                  ++v9;
                }
                while ( v14 != 2 );
              }
            }
          }
          CoTaskMemFree(v10);
        }
        ClosePackageInfo(packageInfoReference);
      }
    }
  }
  return v4;
}
