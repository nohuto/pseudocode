/*
 * XREFs of ?CreatePackageInfo@TileUtils@@YGJPBGPAPAE@Z @ 0x103FEE14
 * Callers:
 *     ?ProcessMRTFilePath@MRTUtils@@YGJPAUIMrtResourceManager@@PBGPAW4DEVICE_SCALE_FACTOR@@PBW4TILE_DUI_TEMPLATE@@PAW4TILE_THEME_SELECTOR@@11PAPAGPA_N@Z @ 0x103FF2AA (-ProcessMRTFilePath@MRTUtils@@YGJPAUIMrtResourceManager@@PBGPAW4DEVICE_SCALE_FACTOR@@PBW4TILE_DU.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall TileUtils::CreatePackageInfo(const WCHAR *a1, LPVOID *a2)
{
  LONG v3; // eax
  unsigned int v4; // esi
  bool v5; // sf
  BYTE *v6; // eax
  LONG PackageInfo; // eax
  bool v8; // sf
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  UINT32 count; // [esp+Ch] [ebp-Ch] BYREF
  PACKAGE_INFO_REFERENCE packageInfoReference; // [esp+10h] [ebp-8h] BYREF
  UINT32 bufferLength; // [esp+14h] [ebp-4h] BYREF

  *a2 = 0;
  v3 = OpenPackageInfoByFullName(a1, 0, &packageInfoReference);
  v4 = v3;
  v5 = v3 < 0;
  if ( v3 > 0 )
  {
    v4 = (unsigned __int16)v3 | 0x80070000;
    v5 = 1;
  }
  if ( !v5 )
  {
    bufferLength = 0;
    count = 0;
    if ( GetPackageInfo(packageInfoReference, 0, &bufferLength, 0, &count) == 122 )
    {
      LODWORD(v10) = bufferLength;
      v6 = (BYTE *)CoTaskMemAlloc(v10);
      *a2 = v6;
      if ( v6 )
      {
        PackageInfo = GetPackageInfo(packageInfoReference, 0, &bufferLength, v6, &count);
        v4 = PackageInfo;
        v8 = PackageInfo < 0;
        if ( PackageInfo > 0 )
        {
          v4 = (unsigned __int16)PackageInfo | 0x80070000;
          v8 = 1;
        }
        if ( v8 )
        {
          CoTaskMemFree(*a2);
          *a2 = 0;
        }
      }
      else
      {
        v4 = -2147024882;
      }
    }
    ClosePackageInfo(packageInfoReference);
  }
  return v4;
}
