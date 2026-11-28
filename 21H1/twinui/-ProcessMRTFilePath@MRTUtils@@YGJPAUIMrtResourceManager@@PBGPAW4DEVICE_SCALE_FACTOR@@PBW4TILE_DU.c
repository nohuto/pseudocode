/*
 * XREFs of ?ProcessMRTFilePath@MRTUtils@@YGJPAUIMrtResourceManager@@PBGPAW4DEVICE_SCALE_FACTOR@@PBW4TILE_DUI_TEMPLATE@@PAW4TILE_THEME_SELECTOR@@11PAPAGPA_N@Z @ 0x103FF2AA
 * Callers:
 *     ?GetLocalizedIconPath@@YGJPBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PAUIMrtResourceManager@@PAPAG@Z @ 0x10366522 (-GetLocalizedIconPath@@YGJPBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PAUIMrtResourceMan.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CreatePackageInfo@TileUtils@@YGJPBGPAPAE@Z @ 0x103FEE14 (-CreatePackageInfo@TileUtils@@YGJPBGPAPAE@Z.c)
 *     ?AlignDefaultContextWithTileAttributes@MRTUtils@@YGJPAUIMrtResourceManager@@PBGPBW4DEVICE_SCALE_FACTOR@@PBW4TILE_DUI_TEMPLATE@@PBW4TILE_THEME_SELECTOR@@@Z @ 0x103FF07B (-AlignDefaultContextWithTileAttributes@MRTUtils@@YGJPAUIMrtResourceManager@@PBGPBW4DEVICE_SCALE_.c)
 *     ?FindNonMRTImageSubstring@MRTUtils@@YGPBGPBG@Z @ 0x103FF18B (-FindNonMRTImageSubstring@MRTUtils@@YGPBGPBG@Z.c)
 *     ?MsAppxUriToFilePath@MRTUtils@@YGJPBGPAUIResourceMap@@PAUPACKAGE_INFO@@PAPAG@Z @ 0x103FF203 (-MsAppxUriToFilePath@MRTUtils@@YGJPBGPAUIResourceMap@@PAUPACKAGE_INFO@@PAPAG@Z.c)
 *     ?PathIsAbsolute@@YGHPBG@Z @ 0x103FF27E (-PathIsAbsolute@@YGHPBG@Z.c)
 *     _McTemplateU0zqqzz_EventWriteTransfer@28 @ 0x103FF485 (_McTemplateU0zqqzz_EventWriteTransfer@28.c)
 */

int __userpurge MRTUtils::ProcessMRTFilePath@<eax>(
        const WCHAR *a1@<edx>,
        void *a2@<ecx>,
        MRTUtils *this,
        struct IMrtResourceManager *a4,
        unsigned __int16 *a5,
        enum DEVICE_SCALE_FACTOR *a6,
        const WCHAR *psz,
        enum TILE_THEME_SELECTOR *ppwsz,
        unsigned __int16 *a9,
        const unsigned __int16 *a10,
        unsigned __int16 **a11,
        bool *a12)
{
  unsigned __int16 *v13; // ecx
  int v14; // esi
  int v15; // eax
  const enum DEVICE_SCALE_FACTOR *v17; // [esp+0h] [ebp-1Ch]
  struct IResourceMap *v18; // [esp+0h] [ebp-1Ch]
  const enum TILE_DUI_TEMPLATE *v19; // [esp+4h] [ebp-18h]
  struct PACKAGE_INFO *v20; // [esp+4h] [ebp-18h]
  const enum TILE_THEME_SELECTOR *v21; // [esp+8h] [ebp-14h]
  unsigned __int16 **v22; // [esp+8h] [ebp-14h]
  const WCHAR *NonMRTImageSubstring; // [esp+Ch] [ebp-10h]
  LPVOID pv; // [esp+14h] [ebp-8h] BYREF
  int v26; // [esp+18h] [ebp-4h] BYREF

  *(_DWORD *)ppwsz = 0;
  pv = a2;
  *(_BYTE *)a9 = 0;
  NonMRTImageSubstring = MRTUtils::FindNonMRTImageSubstring(psz);
  if ( MRTUtils::AlignDefaultContextWithTileAttributes(
         (const unsigned __int16 *)a6,
         (int)a2,
         this,
         a4,
         a5,
         v17,
         v19,
         v21) < 0 )
    goto LABEL_14;
  v26 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
  v14 = (*(int (__thiscall **)(_DWORD, LPVOID, GUID *, int *))(*(_DWORD *)a2 + 28))(
          *(_DWORD *)(*(_DWORD *)a2 + 28),
          pv,
          &_GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd,
          &v26);
  if ( v14 >= 0 )
  {
    if ( a1 )
    {
      pv = 0;
      v14 = TileUtils::CreatePackageInfo(a1, &pv);
      if ( v14 >= 0 )
      {
        v14 = MRTUtils::MsAppxUriToFilePath(v26, psz, (MRTUtils *)pv, (const unsigned __int16 *)ppwsz, v18, v20, v22);
        if ( v14 >= 0 )
          *(_BYTE *)a9 = 1;
      }
      CoTaskMemFree(pv);
    }
    else
    {
      v14 = -2147467261;
    }
    if ( v14 < 0 )
    {
      v15 = (*(int (__thiscall **)(_DWORD, int, const WCHAR *, enum TILE_THEME_SELECTOR *))(*(_DWORD *)v26 + 28))(
              *(_DWORD *)(*(_DWORD *)v26 + 28),
              v26,
              NonMRTImageSubstring,
              ppwsz);
      v13 = a9;
      v14 = v15;
      *(_BYTE *)a9 = v15 >= 0;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0zqqzz_EventWriteTransfer(v13, v13, v14, psz, *(_DWORD *)ppwsz);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
  if ( v14 < 0 )
  {
LABEL_14:
    v14 = SHStrDupW(psz, (LPWSTR *)ppwsz);
    if ( v14 >= 0 )
      *(_BYTE *)a9 = PathIsAbsolute((int)psz);
  }
  return v14;
}
