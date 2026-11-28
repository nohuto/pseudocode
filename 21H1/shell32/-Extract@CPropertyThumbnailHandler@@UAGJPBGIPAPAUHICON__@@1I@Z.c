/*
 * XREFs of ?Extract@CPropertyThumbnailHandler@@UAGJPBGIPAPAUHICON__@@1I@Z @ 0x69BE1AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateIconFromBitmap@@YGJIPAUHBITMAP__@@PAPAUHICON__@@@Z @ 0x69952223 (-CreateIconFromBitmap@@YGJIPAUHBITMAP__@@PAPAUHICON__@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetThumbnailHandlerAndStreamFromUrl@@YGJPAUIShellItem@@PBGPAPAUIStream@@ABU_GUID@@PAPAX@Z @ 0x69BE2254 (-_GetThumbnailHandlerAndStreamFromUrl@@YGJPAUIShellItem@@PBGPAPAUIStream@@ABU_GUID@@PAPAX@Z.c)
 */

HRESULT __stdcall CPropertyThumbnailHandler::Extract(
        CPropertyThumbnailHandler *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        HICON *a4,
        HICON *a5,
        unsigned int a6)
{
  int v6; // esi
  int (__thiscall *v7)(_DWORD, int, const PROPERTYKEY *, int *); // edi
  const unsigned __int16 *v8; // ecx
  HRESULT ThumbnailHandlerAndStreamFromUrl; // esi
  HGDIOBJ v10; // eax
  HGDIOBJ v11; // eax
  const struct _GUID *v13; // [esp+0h] [ebp-44h]
  HBITMAP v14; // [esp+0h] [ebp-44h]
  void **v15; // [esp+4h] [ebp-40h]
  HICON *v16; // [esp+4h] [ebp-40h]
  _BYTE v17[4]; // [esp+18h] [ebp-2Ch] BYREF
  int v18; // [esp+1Ch] [ebp-28h] BYREF
  int v19; // [esp+20h] [ebp-24h]
  int v20; // [esp+24h] [ebp-20h]
  IStream *pstm; // [esp+28h] [ebp-1Ch] BYREF
  struct IStream *v22; // [esp+2Ch] [ebp-18h] BYREF
  HGDIOBJ ho[4]; // [esp+30h] [ebp-14h] BYREF
  int v24; // [esp+40h] [ebp-4h]

  ho[0] = this;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v24 = 0;
  v6 = *((_DWORD *)this + 3);
  v7 = *(int (__thiscall **)(_DWORD, int, const PROPERTYKEY *, int *))(*(_DWORD *)v6 + 68);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v18);
  v19 = -1;
  v20 = -1;
  if ( v7(v7, v6, &PKEY_ImageParsingName, &v18) < 0 )
    goto LABEL_18;
  pstm = 0;
  v22 = 0;
  LOBYTE(v24) = 2;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v22);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&pstm);
  ThumbnailHandlerAndStreamFromUrl = _GetThumbnailHandlerAndStreamFromUrl(
                                       (struct IShellItem *)&pstm,
                                       v8,
                                       &v22,
                                       v13,
                                       v15);
  if ( ThumbnailHandlerAndStreamFromUrl >= 0 )
  {
    if ( a4 )
    {
      ho[0] = 0;
      LOBYTE(v24) = 3;
      ThumbnailHandlerAndStreamFromUrl = ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, void *, ULONG, ULONG *), struct IStream *, _DWORD, HGDIOBJ *, _BYTE *))v22->Read)(
                                           v22->Read,
                                           v22,
                                           (unsigned __int16)a6,
                                           ho,
                                           v17);
      if ( ThumbnailHandlerAndStreamFromUrl >= 0 )
        ThumbnailHandlerAndStreamFromUrl = CreateIconFromBitmap(ho[0], (unsigned __int16)a6, a4, v14, v16);
      IStream_Reset(pstm);
      LOBYTE(v24) = 4;
      v10 = ho[0];
      ho[0] = 0;
      if ( v10 )
        DeleteObject(v10);
    }
    if ( ThumbnailHandlerAndStreamFromUrl >= 0 && a5 )
    {
      ho[0] = 0;
      LOBYTE(v24) = 5;
      ThumbnailHandlerAndStreamFromUrl = ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, void *, ULONG, ULONG *), struct IStream *, unsigned int, HGDIOBJ *, _BYTE *))v22->Read)(
                                           v22->Read,
                                           v22,
                                           HIWORD(a6),
                                           ho,
                                           v17);
      if ( ThumbnailHandlerAndStreamFromUrl < 0
        || (ThumbnailHandlerAndStreamFromUrl = CreateIconFromBitmap(ho[0], HIWORD(a6), a5, v14, v16),
            ThumbnailHandlerAndStreamFromUrl < 0) )
      {
        if ( a4 && *a4 )
        {
          DestroyIcon(*a4);
          *a4 = 0;
        }
      }
      LOBYTE(v24) = 6;
      v11 = ho[0];
      ho[0] = 0;
      if ( v11 )
        DeleteObject(v11);
    }
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v22);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&pstm);
  if ( ThumbnailHandlerAndStreamFromUrl < 0 )
LABEL_18:
    ThumbnailHandlerAndStreamFromUrl = -2147467263;
  v24 = 7;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v18);
  return ThumbnailHandlerAndStreamFromUrl;
}
