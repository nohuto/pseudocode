/*
 * XREFs of ?Initialize@CAccountWidget@@IAEJPAVCIconCache@@IPAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PBG333W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x10366712
 * Callers:
 *     CAccountWidget::Initialize__lambda_7910b3cf3c09dc7cded3701c9fcf59ed___ @ 0x10366A0B (CAccountWidget--Initialize__lambda_7910b3cf3c09dc7cded3701c9fcf59ed___.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QAEAAV012@PAVAppInfo@@@Z @ 0x1035EF9E (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QAEAAV012@PAVAppInfo@@@Z.c)
 *     ?GetStringFromResource@@YGJPAVAppInfo@@PBGPAPAG@Z @ 0x103665EA (-GetStringFromResource@@YGJPAVAppInfo@@PBGPAPAG@Z.c)
 *     ?LookupIcon@CIconCache@@QAEJPAVAppInfo@@PBGPAPAUHICON__@@@Z @ 0x103668CC (-LookupIcon@CIconCache@@QAEJPAVAppInfo@@PBGPAPAUHICON__@@@Z.c)
 *     ?FindNonMRTTextSubstring@MRTUtils@@YGPBGPBG@Z @ 0x103FF1C7 (-FindNonMRTTextSubstring@MRTUtils@@YGPBGPBG@Z.c)
 */

int __thiscall CAccountWidget::Initialize(
        int this,
        CIconCache *a2,
        int a3,
        struct AppInfo *a4,
        int a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        unsigned __int16 *a8,
        unsigned __int16 *a9,
        int a10,
        int a11)
{
  int StringFromResource; // esi
  MRTUtils *v14; // [esp+0h] [ebp-18h]
  const unsigned __int16 *v15; // [esp+0h] [ebp-18h]
  const unsigned __int16 *v16; // [esp+4h] [ebp-14h]
  unsigned __int16 **v17; // [esp+4h] [ebp-14h]
  unsigned __int16 *v18; // [esp+Ch] [ebp-Ch] BYREF
  int v19; // [esp+10h] [ebp-8h]
  int v20; // [esp+14h] [ebp-4h]

  if ( !a7 )
    return -2147024809;
  if ( MRTUtils::FindNonMRTTextSubstring(v14, v16) == a7 )
  {
    StringFromResource = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (_DWORD *)(this + 24),
                           a7,
                           0xFFFFFFFF);
  }
  else
  {
    v18 = 0;
    v19 = 0;
    v20 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v18);
    v19 = -1;
    v20 = -1;
    StringFromResource = GetStringFromResource((int)a7, (int)a4, (struct AppInfo *)&v18, v15, v17);
    if ( StringFromResource >= 0 )
      StringFromResource = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                             (_DWORD *)(this + 24),
                             v18,
                             0xFFFFFFFF);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v18);
  }
  if ( StringFromResource >= 0 )
  {
    StringFromResource = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (_DWORD *)(this + 48),
                           a9,
                           0xFFFFFFFF);
    if ( StringFromResource >= 0 )
    {
      StringFromResource = CIconCache::LookupIcon(a2, a4, a8, (HICON *)(this + 36));
      if ( StringFromResource >= 0
        || (StringFromResource = CIconCache::LookupIcon(a2, a4, L".Default_Dark_Icon", (HICON *)(this + 40)),
            StringFromResource >= 0)
        && (StringFromResource = CIconCache::LookupIcon(a2, a4, L".Default_Light_Icon", (HICON *)(this + 44)),
            StringFromResource >= 0) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (_DWORD *)(this + 12),
          a6,
          0xFFFFFFFF);
        *(_DWORD *)(this + 60) = a10;
        *(_DWORD *)(this + 64) = a11;
        Microsoft::WRL::ComPtr<AppInfo>::operator=((AppInfo **)(this + 4), (volatile signed __int32 *)a4);
        *(_DWORD *)(this + 8) = a5;
        *(_DWORD *)(this + 72) = a3;
      }
    }
  }
  return StringFromResource;
}
