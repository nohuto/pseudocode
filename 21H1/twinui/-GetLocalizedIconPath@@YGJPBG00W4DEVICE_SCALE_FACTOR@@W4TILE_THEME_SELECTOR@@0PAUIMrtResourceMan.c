/*
 * XREFs of ?GetLocalizedIconPath@@YGJPBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PAUIMrtResourceManager@@PAPAG@Z @ 0x10366522
 * Callers:
 *     ?CreateIconFromImagePath@@YGJPAVAppInfo@@PBGPAPAUHICON__@@@Z @ 0x10365F25 (-CreateIconFromImagePath@@YGJPAVAppInfo@@PBGPAPAUHICON__@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJABV123@@Z @ 0x101A30B5 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJABV123@.c)
 *     ?ProcessMRTFilePath@MRTUtils@@YGJPAUIMrtResourceManager@@PBGPAW4DEVICE_SCALE_FACTOR@@PBW4TILE_DUI_TEMPLATE@@PAW4TILE_THEME_SELECTOR@@11PAPAGPA_N@Z @ 0x103FF2AA (-ProcessMRTFilePath@MRTUtils@@YGJPAUIMrtResourceManager@@PBGPAW4DEVICE_SCALE_FACTOR@@PBW4TILE_DU.c)
 *     _TileCombinePath@16 @ 0x103FF56F (_TileCombinePath@16.c)
 */

int __fastcall GetLocalizedIconPath(
        const enum TILE_DUI_TEMPLATE *a1,
        const WCHAR *a2,
        int a3,
        char a4,
        unsigned __int16 a5,
        enum DEVICE_SCALE_FACTOR *a6,
        int a7,
        int *a8)
{
  int *v8; // edi
  int v11; // esi
  int v12; // ecx
  int v13; // eax
  int v14; // eax
  const unsigned __int16 *v16; // [esp+0h] [ebp-2Ch]
  unsigned __int16 **v17; // [esp+4h] [ebp-28h]
  bool *v18; // [esp+8h] [ebp-24h]
  PCWSTR pszPathIn; // [esp+Ch] [ebp-20h] BYREF
  int v20; // [esp+10h] [ebp-1Ch]
  int v21; // [esp+14h] [ebp-18h]
  int v22; // [esp+18h] [ebp-14h] BYREF
  int v23; // [esp+1Ch] [ebp-10h]
  int v24; // [esp+20h] [ebp-Ch]
  int v25; // [esp+24h] [ebp-8h] BYREF
  unsigned __int16 var1; // [esp+2Bh] [ebp-1h] BYREF

  v8 = a8;
  v25 = 2;
  pszPathIn = 0;
  v20 = 0;
  *a8 = 0;
  v21 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPathIn);
  v20 = -1;
  v21 = -1;
  v11 = MRTUtils::ProcessMRTFilePath(
          (MRTUtils *)&a4,
          (struct IMrtResourceManager *)&v25,
          &a5,
          a6,
          a1,
          (enum TILE_THEME_SELECTOR *)&pszPathIn,
          &var1,
          v16,
          v17,
          v18);
  if ( v11 >= 0 )
  {
    v22 = 0;
    v23 = 0;
    v24 = 0;
    if ( (_BYTE)var1 )
    {
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              &v22,
              (int)&pszPathIn);
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v22);
      v23 = -1;
      v24 = -1;
      v13 = TileCombinePath(a2, pszPathIn, v12, (int)&v22);
    }
    v11 = v13;
    if ( v13 >= 0 )
    {
      v14 = v22;
      v22 = 0;
      v24 = 0;
      v23 = 0;
      *v8 = v14;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v22);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPathIn);
  return v11;
}
