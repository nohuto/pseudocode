/*
 * XREFs of ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UAGJPAUIShellItem2@@HPAPAUIImageListImageDecorator@@@Z @ 0x698C5940
 * Callers:
 *     ?GetThumbnailAdornerFromFactory@@YGJPAUIShellItem2@@_NPAPAUIImageListImageDecorator@@@Z @ 0x698C5832 (-GetThumbnailAdornerFromFactory@@YGJPAUIShellItem2@@_NPAPAUIImageListImageDecorator@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreateInstance@CThumbnailAdorner@@SGJPAUIImageListImageDecorator@@00ABU_GUID@@PAPAX@Z @ 0x698C56DF (-CreateInstance@CThumbnailAdorner@@SGJPAUIImageListImageDecorator@@00ABU_GUID@@PAPAX@Z.c)
 *     ?_BuildAttributeAdorner@CThumbnailAdornerFactory@@AAEJPAUIShellItem2@@PAPAUIImageListImageDecorator@@@Z @ 0x698C5BFF (-_BuildAttributeAdorner@CThumbnailAdornerFactory@@AAEJPAUIShellItem2@@PAPAUIImageListImageDecora.c)
 *     ?SHGetTargetItem@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x698C5CF2 (-SHGetTargetItem@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AAEJPAUIShellItem2@@PBGPAPAUIImageListImageDecorator@@@Z @ 0x698C5DAA (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AAEJPAUIShellItem2@@PBGPAPAUIImageListImageD.c)
 *     ?_BuildGeneralAdorner@CThumbnailAdornerFactory@@AAEJPAUIShellItem2@@PBGPAPAUIImageListImageDecorator@@@Z @ 0x698C5EE5 (-_BuildGeneralAdorner@CThumbnailAdornerFactory@@AAEJPAUIShellItem2@@PBGPAPAUIImageListImageDecor.c)
 *     _IPropertyStore_GetString@12 @ 0x698C600A (_IPropertyStore_GetString@12.c)
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 *     ?GetShellIconLocation@@YGJW4SHSTOCKICONID@@PAU_SHSTOCKICONINFO@@@Z @ 0x6991F9EC (-GetShellIconLocation@@YGJW4SHSTOCKICONID@@PAU_SHSTOCKICONINFO@@@Z.c)
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CreateInstance@CIconOverlayAdorner@@SGJHW4Position@1@ABU_GUID@@PAPAX@Z @ 0x69C1FAFB (-CreateInstance@CIconOverlayAdorner@@SGJHW4Position@1@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CThumbnailAdornerFactory::GetThumbnailAdorner(
        CThumbnailAdornerFactory *this,
        struct IShellItem2 *lpVtbl,
        int a3,
        struct IImageListImageDecorator **a4)
{
  CThumbnailAdornerFactory *v5; // ecx
  int Instance; // ebx
  struct IImageListImageDecorator *v7; // ecx
  struct IShellItem2Vtbl *v8; // esi
  int CachedImageIndexW; // eax
  struct IImageListImageDecorator *v10; // ecx
  CThumbnailAdornerFactory *v11; // ecx
  struct IImageListImageDecorator *v12; // edx
  void *v13; // eax
  struct IImageListImageDecorator *v14; // ecx
  size_t v16; // [esp-4h] [ebp-280h]
  const struct _GUID *v17; // [esp+0h] [ebp-27Ch]
  enum SHSTOCKICONID v18; // [esp+0h] [ebp-27Ch]
  const struct _GUID *v19; // [esp+0h] [ebp-27Ch]
  void **v20; // [esp+4h] [ebp-278h]
  struct _SHSTOCKICONINFO *v21; // [esp+4h] [ebp-278h]
  void **v22; // [esp+4h] [ebp-278h]
  _BYTE v23[8]; // [esp+1Ch] [ebp-260h] BYREF
  int iIconIndex; // [esp+24h] [ebp-258h]
  WCHAR pszIconPath[260]; // [esp+28h] [ebp-254h] BYREF
  $D321FDA48A4D82B6F6ABB6499405B63E v26; // [esp+230h] [ebp-4Ch] BYREF
  _BYTE v27[4]; // [esp+250h] [ebp-2Ch] BYREF
  IShellItem ppv; // [esp+254h] [ebp-28h] BYREF
  struct IImageListImageDecorator *v29; // [esp+258h] [ebp-24h] BYREF
  struct IImageListImageDecorator *v30; // [esp+25Ch] [ebp-20h] BYREF
  void *v31; // [esp+260h] [ebp-1Ch] BYREF
  struct IImageListImageDecorator *v32; // [esp+264h] [ebp-18h] BYREF
  LPVOID pv[4]; // [esp+268h] [ebp-14h] BYREF
  int v34; // [esp+278h] [ebp-4h]

  ppv.lpVtbl = 0;
  *a4 = 0;
  v34 = 0;
  if ( SHGetTargetItem(&ppv, v17, v20) >= 0 )
    lpVtbl = (struct IShellItem2 *)ppv.lpVtbl;
  v32 = 0;
  LOBYTE(v34) = 1;
  CThumbnailAdornerFactory::_BuildAttributeAdorner(v5, lpVtbl, &v32);
  Instance = 1;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem2 *, SFGAOF, SFGAOF *), struct IShellItem2 *, int, _BYTE *))lpVtbl->lpVtbl->GetAttributes)(
         lpVtbl->lpVtbl->GetAttributes,
         lpVtbl,
         0x20000000,
         v27) == 1 )
  {
    v8 = lpVtbl->lpVtbl;
    if ( a3 )
    {
      if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem2 *, const PROPERTYKEY *const, int *), struct IShellItem2 *, const PROPERTYKEY *, void **))v8->GetInt32)(
             v8->GetInt32,
             lpVtbl,
             &PKEY_PerceivedType,
             &v31) >= 0
        && v31 == (void *)4 )
      {
        LODWORD(v16) = 532;
        memset(v23, 0, v16);
        if ( GetShellIconLocation(v18, v21) >= 0 )
        {
          CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, iIconIndex, 0);
          if ( CachedImageIndexW > 0 )
          {
            pv[0] = 0;
            LOBYTE(v34) = 2;
            if ( CIconOverlayAdorner::CreateInstance(CachedImageIndexW, 1, pv, pv) >= 0 )
              Instance = CThumbnailAdorner::CreateInstance(
                           (struct IImageListImageDecorator *)pv[0],
                           0,
                           v32,
                           v10,
                           (struct IImageListImageDecorator *)a4,
                           v19,
                           v22);
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)pv);
          }
        }
      }
    }
    else
    {
      v31 = 0;
      LOBYTE(v34) = 3;
      Instance = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem2 *, GETPROPERTYSTOREFLAGS, const IID *const, void **), struct IShellItem2 *, int, GUID *, void **))v8->GetPropertyStore)(
                   v8->GetPropertyStore,
                   lpVtbl,
                   8,
                   &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &v31);
      if ( Instance >= 0 )
      {
        pv[0] = 0;
        LOBYTE(v34) = 4;
        if ( IPropertyStore_GetString(v31, (unsigned int)&PKEY_ItemType, (PWSTR *)pv) < 0 )
        {
          Instance = 1;
        }
        else
        {
          SHGetSetSettings(&v26, 0x2000000u, 0);
          v29 = 0;
          LOBYTE(v34) = 5;
          CThumbnailAdornerFactory::_BuildGeneralAdorner(this, lpVtbl, (const unsigned __int16 *)pv[0], &v29);
          v12 = 0;
          v30 = 0;
          LOBYTE(v34) = 6;
          if ( (*((_BYTE *)&v26 + 28) & 0x20) != 0 )
          {
            CThumbnailAdornerFactory::_BuildTypeOverlayAdorner(v11, lpVtbl, (const unsigned __int16 *)pv[0], &v30);
            v12 = v30;
          }
          Instance = CThumbnailAdorner::CreateInstance(
                       v12,
                       v29,
                       v32,
                       v11,
                       (struct IImageListImageDecorator *)a4,
                       (const struct _GUID *)HIDWORD(v16),
                       (void **)v21);
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v30);
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v29);
        }
        LOBYTE(v34) = 7;
        v13 = pv[0];
        pv[0] = 0;
        CoTaskMemFree(v13);
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v31);
    }
  }
  else if ( v32 )
  {
    Instance = CThumbnailAdorner::CreateInstance(
                 0,
                 0,
                 v32,
                 v7,
                 (struct IImageListImageDecorator *)a4,
                 (const struct _GUID *)HIDWORD(v16),
                 (void **)v21);
  }
  LOBYTE(v34) = 0;
  v14 = v32;
  if ( v32 )
  {
    v32 = 0;
    (*(void (__thiscall **)(_DWORD, struct IImageListImageDecorator *))(*(_DWORD *)v14 + 8))(
      *(_DWORD *)(*(_DWORD *)v14 + 8),
      v14);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
  return Instance;
}
