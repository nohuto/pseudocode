/*
 * XREFs of ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x180009750
 * Callers:
 *     ?GetThumbnail@CPropertyThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x180009730 (-GetThumbnail@CPropertyThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 *     ?Extract@CPropertyThumbnailHandler@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x18041FE20 (-Extract@CPropertyThumbnailHandler@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUtagSIZE@@W4IMAGEPARSINGNAMEHANDLINGFLAGS@@PEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x180009650 (-CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUt.c)
 *     IPropertyStore_GetUnknown @ 0x180009B10 (IPropertyStore_GetUnknown.c)
 *     CreateHBITMAPFromStream @ 0x180017B54 (CreateHBITMAPFromStream.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180056B88 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?CreateThumbnailFromClipboardProperty@@YAJAEBUtagPROPVARIANT@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x18041FD2C (-CreateThumbnailFromClipboardProperty@@YAJAEBUtagPROPVARIANT@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CPropertyThumbnailHandler::_GetThumbnailInternal(
        CPropertyThumbnailHandler *this,
        HBITMAP *a2,
        enum WTS_ALPHATYPE *a3)
{
  __int64 v6; // r15
  char *v7; // rdi
  __int64 (__fastcall *v8)(__int64, void *, __int64, _QWORD, GUID *, struct IPropertyStore **); // rbx
  int HBITMAPFromStream; // ebx
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, struct IShellItem **); // rbx
  struct IPropertyStore **v14; // rcx
  __int64 v16; // r8
  __int64 v17; // r8
  struct IShellItem *v18; // [rsp+40h] [rbp-29h] BYREF
  __int64 v19; // [rsp+48h] [rbp-21h] BYREF
  struct IPropertyStore *v20; // [rsp+50h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-11h] BYREF
  PROPVARIANT v22; // [rsp+70h] [rbp+7h] BYREF

  *a2 = 0LL;
  *a3 = WTSAT_UNKNOWN;
  v6 = *((_QWORD *)this + 8);
  if ( !v6 )
    return 2147549183LL;
  v7 = (char *)this + 104;
  if ( (unsigned int)operator==((char *)this + 104, &PKEY_Null) )
  {
    v20 = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64, void *, __int64, _QWORD, GUID *, struct IPropertyStore **))(*(_QWORD *)v6 + 80LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
    HBITMAPFromStream = v8(v6, &unk_180616E90, 3LL, 0LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v20);
    if ( HBITMAPFromStream >= 0 )
    {
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v20->lpVtbl->GetValue)(
             v20,
             &PKEY_Thumbnail,
             &v22) >= 0
        && v22.vt )
      {
        HBITMAPFromStream = CreateThumbnailFromClipboardProperty(&v22, *(struct tagSIZE *)((char *)this + 72), a2);
        PropVariantClear(&v22);
      }
      else
      {
        v19 = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v19);
        if ( (int)IPropertyStore_GetUnknown(v20, &PKEY_ThumbnailStream, v10, &v19) >= 0 )
        {
          HBITMAPFromStream = CreateHBITMAPFromStream(v19, *((_QWORD *)this + 9), v11, a2);
        }
        else
        {
          memset(&pvar, 0, sizeof(pvar));
          HBITMAPFromStream = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v20->lpVtbl->GetValue)(
                                v20,
                                &PKEY_ImageParsingName,
                                &pvar);
          if ( HBITMAPFromStream >= 0 )
          {
            v18 = 0LL;
            v12 = *((_QWORD *)this + 8);
            v13 = *(__int64 (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v12 + 32LL);
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v18);
            HBITMAPFromStream = v13(v12, &v18);
            if ( HBITMAPFromStream >= 0 )
              HBITMAPFromStream = CreateHBITMAPFromParsingNames(v20, v18, &pvar, (unsigned int *)this + 18, 0, a2, a3);
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v18);
          }
          PropVariantClear(&pvar);
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v19);
      }
    }
    v14 = &v20;
  }
  else
  {
    v18 = 0LL;
    HBITMAPFromStream = (*(__int64 (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v6 + 80LL))(v6, v7, 1LL);
    if ( HBITMAPFromStream >= 0 )
    {
      v19 = 0LL;
      HBITMAPFromStream = IPropertyStore_GetUnknown(v18, v7, v16, &v19);
      if ( HBITMAPFromStream >= 0 )
        HBITMAPFromStream = CreateHBITMAPFromStream(v19, *((_QWORD *)this + 9), v17, a2);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v19);
    }
    v14 = (struct IPropertyStore **)&v18;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v14);
  if ( HBITMAPFromStream < 0 )
    return (unsigned int)-2147467263;
  return (unsigned int)HBITMAPFromStream;
}
