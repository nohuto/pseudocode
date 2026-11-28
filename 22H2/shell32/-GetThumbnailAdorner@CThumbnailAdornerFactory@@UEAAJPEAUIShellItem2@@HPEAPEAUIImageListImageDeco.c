/*
 * XREFs of ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x18000A0D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z @ 0x18000A418 (-CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x18000A4D0 (-_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImage.c)
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x18000A6B4 (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListI.c)
 *     IPropertyStore_GetString @ 0x18000A7F0 (IPropertyStore_GetString.c)
 *     ?_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDecorator@@@Z @ 0x18000A870 (-_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDe.c)
 *     ?SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18000A988 (-SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetSetSettings @ 0x180043220 (SHGetSetSettings.c)
 *     Shell_GetCachedImageIndexW @ 0x180063B60 (Shell_GetCachedImageIndexW.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x180063F90 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z @ 0x1804733F4 (-CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CThumbnailAdornerFactory::GetThumbnailAdorner(
        CThumbnailAdornerFactory *this,
        struct IShellItem *a2,
        int a3,
        struct IImageListImageDecorator **a4)
{
  struct IShellItem2 *v6; // rdi
  CThumbnailAdornerFactory *v8; // rcx
  int Instance; // ebx
  const struct _GUID *v10; // r9
  struct IShellItem2 v11; // rax
  CThumbnailAdornerFactory *v12; // rcx
  const struct _GUID *v13; // r9
  struct IImageListImageDecorator *v14; // rdx
  void *v15; // rcx
  struct IImageListImageDecorator *v16; // rcx
  int CachedImageIndexW; // eax
  __int64 v19; // r8
  const struct _GUID *v20; // r9
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  struct IImageListImageDecorator *v22; // [rsp+38h] [rbp-C8h] BYREF
  struct IImageListImageDecorator *v23; // [rsp+40h] [rbp-C0h] BYREF
  struct IImageListImageDecorator *v24; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h] BYREF
  struct IShellItem2 *v26; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v27[8]; // [rsp+60h] [rbp-A0h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v28; // [rsp+68h] [rbp-98h] BYREF
  struct _SHSTOCKICONINFO v29; // [rsp+90h] [rbp-70h] BYREF

  v6 = (struct IShellItem2 *)a2;
  *a4 = 0LL;
  v26 = 0LL;
  if ( SHGetTargetItem(a2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&v26) >= 0 )
    v6 = v26;
  v23 = 0LL;
  CThumbnailAdornerFactory::_BuildAttributeAdorner(v8, v6, &v23);
  Instance = 1;
  if ( ((unsigned int (__fastcall *)(struct IShellItem2 *, __int64, _BYTE *))v6->lpVtbl->GetAttributes)(
         v6,
         0x20000000LL,
         v27) == 1 )
  {
    v11.lpVtbl = v6->lpVtbl;
    if ( a3 )
    {
      if ( ((int (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, LPVOID *))v11.lpVtbl->GetInt32)(
             v6,
             &PKEY_PerceivedType,
             &pv) >= 0
        && (_DWORD)pv == 4 )
      {
        v29.cbSize = 544;
        memset_0(&v29.hIcon, 0, 0x218uLL);
        if ( (int)GetShellIconLocation(SIID_CLUSTEREDDRIVE|SIID_RECYCLERFULL|SIID_APPLICATION, &v29) >= 0 )
        {
          CachedImageIndexW = Shell_GetCachedImageIndexW(v29.szPath, v29.iIcon, 0);
          if ( CachedImageIndexW > 0 )
          {
            v22 = 0LL;
            if ( (int)CIconOverlayAdorner::CreateInstance((unsigned int)CachedImageIndexW, 1LL, v19, &v22) >= 0 )
              Instance = CThumbnailAdorner::CreateInstance(0LL, v22, v23, v20, (void **)a4);
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v22);
          }
        }
      }
    }
    else
    {
      v25 = 0LL;
      Instance = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, GUID *, __int64 *))v11.lpVtbl->GetPropertyStore)(
                   v6,
                   8LL,
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &v25);
      if ( Instance >= 0 )
      {
        pv = 0LL;
        if ( (int)IPropertyStore_GetString(v25, &PKEY_ItemType, &pv) < 0 )
        {
          Instance = 1;
        }
        else
        {
          SHGetSetSettings(&v28, 0x2000000u, 0);
          v24 = 0LL;
          CThumbnailAdornerFactory::_BuildGeneralAdorner(this, v6, (const unsigned __int16 *)pv, &v24);
          v14 = 0LL;
          v22 = 0LL;
          if ( (*((_BYTE *)&v28 + 28) & 0x20) != 0 )
          {
            CThumbnailAdornerFactory::_BuildTypeOverlayAdorner(v12, v6, (const unsigned __int16 *)pv, &v22);
            v14 = v22;
          }
          Instance = CThumbnailAdorner::CreateInstance(v24, v14, v23, v13, (void **)a4);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v22);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v24);
        }
        v15 = pv;
        pv = 0LL;
        CoTaskMemFree(v15);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v25);
    }
  }
  else if ( v23 )
  {
    Instance = CThumbnailAdorner::CreateInstance(0LL, 0LL, v23, v10, (void **)a4);
  }
  v16 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(struct IImageListImageDecorator *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v26);
  return (unsigned int)Instance;
}
