/*
 * XREFs of ?CreateHBITMAPFromParsingNames@@YGJPAUIPropertyStore@@PAUIShellItem@@ABUtagPROPVARIANT@@PBUtagSIZE@@W4IMAGEPARSINGNAMEHANDLINGFLAGS@@PAPAUHBITMAP__@@PAW4WTS_ALPHATYPE@@@Z @ 0x698A6FF0
 * Callers:
 *     ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IAEJPAPAUHBITMAP__@@PAW4WTS_ALPHATYPE@@@Z @ 0x698A73A3 (-_GetThumbnailInternal@CPropertyThumbnailHandler@@IAEJPAPAUHBITMAP__@@PAW4WTS_ALPHATYPE@@@Z.c)
 *     ?GetThumbnail@CTypedDataThumbnailHandler@@UAGJIPAPAUHBITMAP__@@PAW4WTS_ALPHATYPE@@@Z @ 0x69BE1E50 (-GetThumbnail@CTypedDataThumbnailHandler@@UAGJIPAPAUHBITMAP__@@PAW4WTS_ALPHATYPE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CMultipleValues_CreateInstance@@YGJPBUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698BFA15 (-CMultipleValues_CreateInstance@@YGJPBUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ValidateThumbnailUrl@@YGJPAUIPropertyStore@@PBGPAPAG@Z @ 0x69BE20F3 (-ValidateThumbnailUrl@@YGJPAUIPropertyStore@@PBGPAPAG@Z.c)
 *     ?_GetThumbnailHandlerAndStreamFromUrl@@YGJPAUIShellItem@@PBGPAPAUIStream@@ABU_GUID@@PAPAX@Z @ 0x69BE2254 (-_GetThumbnailHandlerAndStreamFromUrl@@YGJPAUIShellItem@@PBGPAPAUIStream@@ABU_GUID@@PAPAX@Z.c)
 */

HRESULT __stdcall CreateHBITMAPFromParsingNames(int a1, int *a2, char a3, _DWORD *a4, _DWORD *a5)
{
  signed int v5; // ebx
  HRESULT ThumbnailHandlerAndStreamFromUrl; // esi
  const unsigned __int16 *v7; // ecx
  int v8; // ecx
  const struct _GUID *v10; // [esp+0h] [ebp-74h]
  const struct _GUID *v11; // [esp+0h] [ebp-74h]
  void **v12; // [esp+4h] [ebp-70h]
  void **v13; // [esp+4h] [ebp-70h]
  int v14; // [esp+24h] [ebp-50h] BYREF
  PROPVARIANT propvar; // [esp+28h] [ebp-4Ch] BYREF
  int v16; // [esp+38h] [ebp-3Ch] BYREF
  struct IPropertyStore v17; // [esp+3Ch] [ebp-38h] BYREF
  int v18; // [esp+40h] [ebp-34h]
  int v19; // [esp+44h] [ebp-30h]
  PWSTR ppszOut; // [esp+48h] [ebp-2Ch] BYREF
  int v21; // [esp+4Ch] [ebp-28h]
  int v22; // [esp+50h] [ebp-24h]
  struct IShellItem v23; // [esp+54h] [ebp-20h] BYREF
  unsigned int v24; // [esp+58h] [ebp-1Ch] BYREF
  struct _tagpropertykey ppv; // [esp+5Ch] [ebp-18h] BYREF
  int v26; // [esp+70h] [ebp-4h]

  v5 = 0;
  ppv.fmtid.Data1 = 0;
  *a4 = 0;
  *a5 = 0;
  v26 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&ppv);
  ThumbnailHandlerAndStreamFromUrl = CMultipleValues_CreateInstance(
                                       &_GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78,
                                       &ppv,
                                       v10,
                                       v12);
  if ( ThumbnailHandlerAndStreamFromUrl >= 0 )
  {
    v24 = 0;
    ThumbnailHandlerAndStreamFromUrl = (*(int (__thiscall **)(_DWORD, unsigned int, unsigned int *))(*(_DWORD *)ppv.fmtid.Data1 + 48))(
                                         *(_DWORD *)(*(_DWORD *)ppv.fmtid.Data1 + 48),
                                         ppv.fmtid.Data1,
                                         &v24);
    if ( ThumbnailHandlerAndStreamFromUrl >= 0 )
    {
      if ( (a3 & 1) != 0 && (int)v24 > 1 )
        v24 = 1;
      ThumbnailHandlerAndStreamFromUrl = -2147467259;
      while ( v5 < (int)v24 )
      {
        memset(&propvar, 0, sizeof(propvar));
        LOBYTE(v26) = 1;
        ThumbnailHandlerAndStreamFromUrl = (*(int (__thiscall **)(_DWORD, unsigned int, signed int, PROPVARIANT *))(*(_DWORD *)ppv.fmtid.Data1 + 44))(
                                             *(_DWORD *)(*(_DWORD *)ppv.fmtid.Data1 + 44),
                                             ppv.fmtid.Data1,
                                             v5,
                                             &propvar);
        if ( ThumbnailHandlerAndStreamFromUrl >= 0 )
        {
          ppszOut = 0;
          v21 = 0;
          v22 = 0;
          LOBYTE(v26) = 2;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&ppszOut);
          v21 = -1;
          v22 = -1;
          ThumbnailHandlerAndStreamFromUrl = PropVariantToStringAlloc(&propvar, &ppszOut);
          if ( ThumbnailHandlerAndStreamFromUrl >= 0 )
          {
            v17.lpVtbl = 0;
            v18 = 0;
            v19 = 0;
            LOBYTE(v26) = 3;
            if ( (a3 & 2) == 0
              || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v17),
                  v18 = -1,
                  v19 = -1,
                  ThumbnailHandlerAndStreamFromUrl = ValidateThumbnailUrl(
                                                       &v17,
                                                       (const unsigned __int16 *)v11,
                                                       (unsigned __int16 **)v13),
                  ThumbnailHandlerAndStreamFromUrl >= 0) )
            {
              *(_DWORD *)&ppv.fmtid.Data2 = 0;
              v23.lpVtbl = 0;
              LOBYTE(v26) = 5;
              Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&ppv.fmtid.Data2);
              Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v23);
              ThumbnailHandlerAndStreamFromUrl = _GetThumbnailHandlerAndStreamFromUrl(
                                                   &v23,
                                                   v7,
                                                   (struct IStream **)&ppv.fmtid.Data2,
                                                   v11,
                                                   v13);
              if ( ThumbnailHandlerAndStreamFromUrl >= 0 )
              {
                v8 = *a2;
                if ( *a2 <= a2[1] )
                  v8 = a2[1];
                ThumbnailHandlerAndStreamFromUrl = (*(int (__thiscall **)(_DWORD, _DWORD, int, int *, int *))(**(_DWORD **)&ppv.fmtid.Data2 + 12))(
                                                     *(_DWORD *)(**(_DWORD **)&ppv.fmtid.Data2 + 12),
                                                     *(_DWORD *)&ppv.fmtid.Data2,
                                                     v8,
                                                     &v14,
                                                     &v16);
                if ( ThumbnailHandlerAndStreamFromUrl >= 0 )
                {
                  *a4 = v14;
                  *a5 = v16;
                  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v23);
                  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&ppv.fmtid.Data2);
                  LOBYTE(v26) = 6;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v17);
                  LOBYTE(v26) = 7;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&ppszOut);
                  PropVariantClear(&propvar);
                  break;
                }
              }
              Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v23);
              Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&ppv.fmtid.Data2);
            }
            LOBYTE(v26) = 8;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v17);
          }
          LOBYTE(v26) = 9;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&ppszOut);
        }
        LOBYTE(v26) = 0;
        PropVariantClear(&propvar);
        ++v5;
      }
    }
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&ppv);
  return ThumbnailHandlerAndStreamFromUrl;
}
