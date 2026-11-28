/*
 * XREFs of ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IAEJPAPAUHBITMAP__@@PAW4WTS_ALPHATYPE@@@Z @ 0x698A73A3
 * Callers:
 *     ?GetThumbnail@CPropertyThumbnailHandler@@UAGJIPAPAUHBITMAP__@@PAW4WTS_ALPHATYPE@@@Z @ 0x698A7380 (-GetThumbnail@CPropertyThumbnailHandler@@UAGJIPAPAUHBITMAP__@@PAW4WTS_ALPHATYPE@@@Z.c)
 *     ?Extract@CPropertyThumbnailHandler@@UAGJPAPAUHBITMAP__@@@Z @ 0x69BE1AD0 (-Extract@CPropertyThumbnailHandler@@UAGJPAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     _CreateHBITMAPFromStream@20 @ 0x698A57E6 (_CreateHBITMAPFromStream@20.c)
 *     ?CreateHBITMAPFromParsingNames@@YGJPAUIPropertyStore@@PAUIShellItem@@ABUtagPROPVARIANT@@PBUtagSIZE@@W4IMAGEPARSINGNAMEHANDLINGFLAGS@@PAPAUHBITMAP__@@PAW4WTS_ALPHATYPE@@@Z @ 0x698A6FF0 (-CreateHBITMAPFromParsingNames@@YGJPAUIPropertyStore@@PAUIShellItem@@ABUtagPROPVARIANT@@PBUtagSI.c)
 *     _IPropertyStore_GetUnknown@16 @ 0x698A75D8 (_IPropertyStore_GetUnknown@16.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CreateThumbnailFromClipboardProperty@@YGJABUtagPROPVARIANT@@UtagSIZE@@PAPAUHBITMAP__@@@Z @ 0x69BE1A15 (-CreateThumbnailFromClipboardProperty@@YGJABUtagPROPVARIANT@@UtagSIZE@@PAPAUHBITMAP__@@@Z.c)
 */

HRESULT __thiscall CPropertyThumbnailHandler::_GetThumbnailInternal(
        CPropertyThumbnailHandler *this,
        HBITMAP *a2,
        enum WTS_ALPHATYPE *a3)
{
  int v4; // esi
  int v6; // ecx
  HRESULT ThumbnailFromClipboardProperty; // esi
  void **v8; // ecx
  int (__thiscall *v9)(_DWORD, _DWORD, int *, int, _DWORD, GUID *, void **); // esi
  int (__thiscall *v10)(_DWORD, void *, const PROPERTYKEY *, PROPVARIANT *); // esi
  int v11; // ecx
  int v12; // esi
  int (__thiscall *v13)(_DWORD, int, void **); // edi
  struct tagSIZE v14; // [esp-4h] [ebp-5Ch]
  HBITMAP *v15; // [esp+4h] [ebp-54h]
  PROPVARIANT v17; // [esp+1Ch] [ebp-3Ch] BYREF
  PROPVARIANT pvar; // [esp+2Ch] [ebp-2Ch] BYREF
  void *v19; // [esp+3Ch] [ebp-1Ch] BYREF
  void *v20; // [esp+40h] [ebp-18h] BYREF
  struct tagPROPVARIANT v21; // [esp+44h] [ebp-14h] BYREF
  int v22; // [esp+54h] [ebp-4h]

  *a2 = 0;
  *a3 = WTSAT_UNKNOWN;
  v4 = *((_DWORD *)this + 9);
  *(_DWORD *)&v21.vt = v4;
  if ( !v4 )
    return -2147418113;
  if ( operator==((char *)this + 60, &PKEY_Null) )
  {
    v19 = 0;
    v22 = 2;
    v9 = *(int (__thiscall **)(_DWORD, _DWORD, int *, int, _DWORD, GUID *, void **))(*(_DWORD *)v4 + 40);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v19);
    ThumbnailFromClipboardProperty = v9(
                                       v9,
                                       *(_DWORD *)&v21.vt,
                                       dword_69853D84,
                                       3,
                                       0,
                                       &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                       &v19);
    if ( ThumbnailFromClipboardProperty >= 0 )
    {
      v10 = *(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)v19 + 20);
      if ( v10(v10, v19, &PKEY_Thumbnail, &pvar) >= 0 && pvar.vt )
      {
        v14.cx = *((_DWORD *)this + 11);
        ThumbnailFromClipboardProperty = CreateThumbnailFromClipboardProperty(
                                           *((const struct tagPROPVARIANT **)this + 10),
                                           v14,
                                           v15);
        PropVariantClear(&pvar);
      }
      else
      {
        *(_DWORD *)&v21.vt = 0;
        LOBYTE(v22) = 3;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v21);
        if ( IPropertyStore_GetUnknown(v19, (unsigned int)&PKEY_ThumbnailStream, v11, &v21) < 0 )
        {
          memset(&v17, 0, sizeof(v17));
          LOBYTE(v22) = 4;
          ThumbnailFromClipboardProperty = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)v19 + 20))(
                                             *(_DWORD *)(*(_DWORD *)v19 + 20),
                                             v19,
                                             &PKEY_ImageParsingName,
                                             &v17);
          if ( ThumbnailFromClipboardProperty >= 0 )
          {
            v20 = 0;
            LOBYTE(v22) = 5;
            v12 = *((_DWORD *)this + 9);
            v13 = *(int (__thiscall **)(_DWORD, int, void **))(*(_DWORD *)v12 + 16);
            Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v20);
            ThumbnailFromClipboardProperty = v13(v13, v12, &v20);
            if ( ThumbnailFromClipboardProperty >= 0 )
              ThumbnailFromClipboardProperty = CreateHBITMAPFromParsingNames((int)&v17, (int *)this + 10, 0, a2, a3);
            Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v20);
          }
          PropVariantClear(&v17);
        }
        else
        {
          ThumbnailFromClipboardProperty = CreateHBITMAPFromStream(
                                             *(unsigned int *)&v21.vt,
                                             (int)v10,
                                             a2,
                                             *((_DWORD *)this + 10),
                                             *((_DWORD *)this + 11));
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v21);
      }
    }
    v8 = &v19;
  }
  else
  {
    v20 = 0;
    v22 = 0;
    ThumbnailFromClipboardProperty = (*(int (__thiscall **)(_DWORD, _DWORD, char *, int, _DWORD, GUID *, void **))(*(_DWORD *)v4 + 40))(
                                       *(_DWORD *)(*(_DWORD *)v4 + 40),
                                       *(_DWORD *)&v21.vt,
                                       (char *)this + 60,
                                       1,
                                       0,
                                       &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                       &v20);
    if ( ThumbnailFromClipboardProperty >= 0 )
    {
      *(_DWORD *)&v21.vt = 0;
      LOBYTE(v22) = 1;
      ThumbnailFromClipboardProperty = IPropertyStore_GetUnknown(v20, (unsigned int)this + 60, v6, &v21);
      if ( ThumbnailFromClipboardProperty >= 0 )
        ThumbnailFromClipboardProperty = CreateHBITMAPFromStream(
                                           *(unsigned int *)&v21.vt,
                                           ThumbnailFromClipboardProperty,
                                           a2,
                                           *((_DWORD *)this + 10),
                                           *((_DWORD *)this + 11));
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v21);
    }
    v8 = &v20;
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(v8);
  if ( ThumbnailFromClipboardProperty < 0 )
    return -2147467263;
  return ThumbnailFromClipboardProperty;
}
