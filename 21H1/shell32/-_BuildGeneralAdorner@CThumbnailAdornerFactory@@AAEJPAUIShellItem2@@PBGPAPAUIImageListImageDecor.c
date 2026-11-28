/*
 * XREFs of ?_BuildGeneralAdorner@CThumbnailAdornerFactory@@AAEJPAUIShellItem2@@PBGPAPAUIImageListImageDecorator@@@Z @ 0x698C5EE5
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UAGJPAUIShellItem2@@HPAPAUIImageListImageDecorator@@@Z @ 0x698C5940 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UAGJPAUIShellItem2@@HPAPAUIImageListImageDecorato.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?QueryInterface@CAdornerBase@@UAGJABU_GUID@@PAPAX@Z @ 0x698C5790 (-QueryInterface@CAdornerBase@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?_SetFileClassInt@@YGXPBGHH@Z @ 0x698DFE6E (-_SetFileClassInt@@YGXPBGHH@Z.c)
 *     ?_LookupFileClassInt@@YGHPBGH@Z @ 0x698DFF32 (-_LookupFileClassInt@@YGHPBGH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CThumbnailAdornerFactory::_BuildGeneralAdorner(
        CThumbnailAdornerFactory *this,
        struct IShellItem2 *a2,
        const unsigned __int16 *a3,
        struct IImageListImageDecorator **a4)
{
  int v5; // eax
  int v6; // edi
  unsigned int v7; // eax
  CAdornerBase *v8; // ecx
  HRESULT (__stdcall *v9)(CAdornerBase *, IID *, void **); // esi
  int (__thiscall *v12)(_DWORD, GUID *, char *); // esi
  const unsigned __int16 *v13; // [esp+0h] [ebp-34h]
  int v14; // [esp+0h] [ebp-34h]
  int v15; // [esp+4h] [ebp-30h]
  int v16; // [esp+4h] [ebp-30h]
  int v17; // [esp+1Ch] [ebp-18h] BYREF
  void *v18[4]; // [esp+20h] [ebp-14h] BYREF
  int v19; // [esp+30h] [ebp-4h]

  v5 = _LookupFileClassInt(v13, v15);
  v6 = 1;
  if ( v5 )
  {
    v7 = v5 - 1;
    v17 = v7;
  }
  else
  {
    v17 = 1;
    v18[0] = 0;
    v19 = 0;
    if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem2 *, IBindCtx *, const GUID *const, const IID *const, void **), struct IShellItem2 *, _DWORD, const GUID *, GUID *, void **))a2->lpVtbl->BindToHandler)(
           a2->lpVtbl->BindToHandler,
           a2,
           0,
           &BHID_AssociationArray,
           &_GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
           v18) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, void *, int, const wchar_t *, int *))(*(_DWORD *)v18[0] + 16))(
        *(_DWORD *)(*(_DWORD *)v18[0] + 16),
        v18[0],
        17760256,
        L"Treatment",
        &v17);
      _SetFileClassInt((const unsigned __int16 *)(v17 + 1), v14, v16);
    }
    v19 = -1;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v18);
    v7 = v17;
  }
  if ( v7 >= 4 )
    return -2147418113;
  if ( !*((_DWORD *)this + v7 + 1) )
  {
    v12 = (int (__thiscall *)(_DWORD, GUID *, char *))funcs_698C5FF1[v7];
    if ( v12 )
    {
      v6 = v12(v12, &_GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, (char *)this + 4 * v7 + 4);
      if ( v6 < 0 )
        return v6;
      v7 = v17;
    }
  }
  v8 = (CAdornerBase *)*((_DWORD *)this + v7 + 1);
  if ( v8 )
  {
    v9 = **(HRESULT (__stdcall ***)(CAdornerBase *, IID *, void **))v8;
    if ( v9 == CAdornerBase::QueryInterface )
      return CAdornerBase::QueryInterface(v8, &_GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, (void **)a4);
    else
      return ((int (__thiscall *)(HRESULT (__stdcall *)(CAdornerBase *, IID *, void **), CAdornerBase *, GUID *, struct IImageListImageDecorator **))v9)(
               v9,
               v8,
               &_GUID_def20f93_74e9_4beb_9b81_11002e93a2d3,
               a4);
  }
  return v6;
}
