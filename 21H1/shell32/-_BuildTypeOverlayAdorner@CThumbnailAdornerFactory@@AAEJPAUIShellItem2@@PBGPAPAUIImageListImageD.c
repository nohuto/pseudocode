/*
 * XREFs of ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AAEJPAUIShellItem2@@PBGPAPAUIImageListImageDecorator@@@Z @ 0x698C5DAA
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UAGJPAUIShellItem2@@HPAPAUIImageListImageDecorator@@@Z @ 0x698C5940 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UAGJPAUIShellItem2@@HPAPAUIImageListImageDecorato.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_SetFileClassInt@@YGXPBGHH@Z @ 0x698DFE6E (-_SetFileClassInt@@YGXPBGHH@Z.c)
 *     ?_LookupFileClassInt@@YGHPBGH@Z @ 0x698DFF32 (-_LookupFileClassInt@@YGHPBGH@Z.c)
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IsIconResourcePath@@YGJPBGPA_N@Z @ 0x69AA0D73 (-IsIconResourcePath@@YGJPBGPA_N@Z.c)
 *     ?CreateInstance@CIconOverlayAdorner@@SGJHW4Position@1@ABU_GUID@@PAPAX@Z @ 0x69C1FAFB (-CreateInstance@CIconOverlayAdorner@@SGJHW4Position@1@ABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CThumbnailAdornerFactory::_BuildTypeOverlayAdorner(
        CThumbnailAdornerFactory *this,
        struct IShellItem2 *a2,
        const unsigned __int16 *a3,
        struct IImageListImageDecorator **a4)
{
  struct IImageListImageDecorator **v4; // esi
  int v5; // eax
  int v6; // ecx
  int CachedImageIndexW; // edi
  LPWSTR v8; // eax
  UINT v9; // esi
  int v10; // eax
  const unsigned __int16 *v12; // [esp+0h] [ebp-34h]
  const unsigned __int16 *v13; // [esp+0h] [ebp-34h]
  int v14; // [esp+4h] [ebp-30h]
  bool *v15; // [esp+4h] [ebp-30h]
  char v16; // [esp+1Bh] [ebp-19h]
  void *v17; // [esp+1Ch] [ebp-18h] BYREF
  LPWSTR pszIconFile[4]; // [esp+20h] [ebp-14h] BYREF
  int v19; // [esp+30h] [ebp-4h]

  v4 = a4;
  *a4 = 0;
  v5 = _LookupFileClassInt(v12, v14);
  CachedImageIndexW = v5 - 1;
  if ( v5 )
    goto LABEL_13;
  CachedImageIndexW = 0;
  v17 = 0;
  v19 = 0;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem2 *, IBindCtx *, const GUID *const, const IID *const, void **), struct IShellItem2 *, _DWORD, const GUID *, GUID *, void **))a2->lpVtbl->BindToHandler)(
         a2->lpVtbl->BindToHandler,
         a2,
         0,
         &BHID_AssociationArray,
         &_GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
         &v17) >= 0 )
  {
    pszIconFile[0] = 0;
    LOBYTE(v19) = 1;
    if ( (*(int (__thiscall **)(_DWORD, void *, int, const wchar_t *, LPWSTR *))(*(_DWORD *)v17 + 12))(
           *(_DWORD *)(*(_DWORD *)v17 + 12),
           v17,
           17760256,
           L"TypeOverLay",
           pszIconFile) >= 0
      || (*(int (__thiscall **)(_DWORD, void *, int, _DWORD, LPWSTR *))(*(_DWORD *)v17 + 12))(
           *(_DWORD *)(*(_DWORD *)v17 + 12),
           v17,
           33619975,
           0,
           pszIconFile) >= 0 )
    {
      v8 = pszIconFile[0];
      if ( !*pszIconFile[0] )
      {
LABEL_11:
        LOBYTE(v19) = 2;
        pszIconFile[0] = 0;
        CoTaskMemFree(v8);
        LOBYTE(v19) = 0;
        goto LABEL_12;
      }
      v9 = 0;
      if ( IsIconResourcePath(v13, v15) >= 0 && !v16 )
        v9 = 40;
      v10 = PathParseIconLocationW(pszIconFile[0]);
      CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile[0], v10, v9);
    }
    v8 = pszIconFile[0];
    goto LABEL_11;
  }
LABEL_12:
  _SetFileClassInt((const unsigned __int16 *)(CachedImageIndexW + 1), (int)v13, (int)v15);
  v19 = -1;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v17);
  v4 = a4;
LABEL_13:
  if ( CachedImageIndexW <= 0 )
    return -2147467259;
  else
    return CIconOverlayAdorner::CreateInstance(CachedImageIndexW, 1, v6, v4);
}
