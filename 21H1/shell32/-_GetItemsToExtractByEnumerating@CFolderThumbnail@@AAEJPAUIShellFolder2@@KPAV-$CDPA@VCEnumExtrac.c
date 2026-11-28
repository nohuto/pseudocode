/*
 * XREFs of ?_GetItemsToExtractByEnumerating@CFolderThumbnail@@AAEJPAUIShellFolder2@@KPAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x69C450BC
 * Callers:
 *     ?_GetItemsToExtract@CFolderThumbnail@@AAEJKPAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x69C44F54 (-_GetItemsToExtract@CFolderThumbnail@@AAEJKPAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwned.c)
 * Callees:
 *     ?ShouldContinue@CRunnableTask@@QAEJXZ @ 0x698A7C40 (-ShouldContinue@CRunnableTask@@QAEJXZ.c)
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SHCreatePostEnumOpBindCtx@@YGJPAUIBindCtx@@PBUtagENUMHINTINFO@@PAPAU1@@Z @ 0x69B3157C (-SHCreatePostEnumOpBindCtx@@YGJPAUIBindCtx@@PBUtagENUMHINTINFO@@PAPAU1@@Z.c)
 *     ?_AddItemToExtractionArray@CFolderThumbnail@@AAEJPAUIShellFolder2@@PBU_ITEMID_CHILD@@KPAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x69C44D6D (-_AddItemToExtractionArray@CFolderThumbnail@@AAEJPAUIShellFolder2@@PBU_ITEMID_CHILD@@KPAV-$CDPA@.c)
 */

HRESULT __thiscall CFolderThumbnail::_GetItemsToExtractByEnumerating(
        struct IShellFolder *this,
        _DWORD *a2,
        int a3,
        int a4)
{
  int v4; // ebp
  int v5; // edi
  HRESULT v6; // ebx
  LPVOID v7; // edi
  int v8; // esi
  int v9; // eax
  const struct tagENUMHINTINFO *v11; // [esp+0h] [ebp-64h]
  struct IBindCtx **v12; // [esp+4h] [ebp-60h]
  int v14; // [esp+1Ch] [ebp-48h]
  int v15; // [esp+20h] [ebp-44h]
  LPVOID pv; // [esp+24h] [ebp-40h] BYREF
  _BYTE v17[20]; // [esp+28h] [ebp-3Ch] BYREF
  int v18; // [esp+3Ch] [ebp-28h]
  int v19; // [esp+40h] [ebp-24h] BYREF
  int v20; // [esp+44h] [ebp-20h] BYREF
  int v21; // [esp+48h] [ebp-1Ch] BYREF
  void *v22; // [esp+4Ch] [ebp-18h] BYREF
  void *v23[5]; // [esp+50h] [ebp-14h] BYREF

  v5 = 0;
  v23[0] = 0;
  v23[4] = (void *)1;
  v22 = 0;
  if ( (*(int (__thiscall **)(_DWORD, _DWORD *, GUID *, void **))*a2)(
         *(_DWORD *)*a2,
         a2,
         &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
         &v22) >= 0 )
  {
    v20 = 0;
    v21 = 0;
    v19 = 100;
    qmemcpy(v17, &PKEY_DateModified, sizeof(v17));
    v18 = -1;
    v5 = 0;
    v6 = CreateSortColumnArray(0, v17, 1, &_GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, &v20);
    v15 = v6;
    if ( v6 >= 0 )
    {
      v6 = SHCreatePostEnumOpBindCtx((int)&v19, 0, (struct IBindCtx *)&pv, v11, v12);
      v15 = v6;
      if ( v6 >= 0 )
      {
        v7 = pv;
        v6 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, LPVOID, int, _DWORD, void **))(*(_DWORD *)v22 + 108))(
               *(_DWORD *)(*(_DWORD *)v22 + 108),
               v22,
               0,
               pv,
               16480,
               0,
               v23) != 0
           ? 0x80004005
           : 0;
        v15 = v6;
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
        v5 = 0;
      }
    }
    SafeRelease<IBrowserProgressSessionProvider>(&v20);
    SafeRelease<IBrowserProgressSessionProvider>(&v21);
LABEL_9:
    if ( v6 < 0 )
      goto LABEL_23;
    goto LABEL_10;
  }
  if ( (*(int (__thiscall **)(_DWORD, _DWORD *, _DWORD, int, void **))(*a2 + 16))(*(_DWORD *)(*a2 + 16), a2, 0, 96, v23) )
  {
    v6 = -2147467259;
    v15 = -2147467259;
    goto LABEL_9;
  }
  v15 = 0;
LABEL_10:
  v8 = 0;
  v14 = 0;
  while ( CRunnableTask::ShouldContinue((CRunnableTask *)this) >= 0 && v5 < 100 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, int, LPVOID *, _DWORD))(*(_DWORD *)v23[0] + 12))(
           *(_DWORD *)(*(_DWORD *)v23[0] + 12),
           v23[0],
           1,
           &pv,
           0) )
    {
      v8 = v14;
      break;
    }
    v9 = CFolderThumbnail::_AddItemToExtractionArray(this, a2, v4, (int)a2, (int)pv, a3, a4);
    if ( !v9 )
    {
      ++v5;
LABEL_16:
      v8 = v14;
      goto LABEL_17;
    }
    if ( v9 != 1 )
      goto LABEL_16;
    v8 = 1;
    v14 = 1;
LABEL_17:
    CoTaskMemFree(pv);
  }
  v6 = v15;
  if ( !v5 )
    v6 = v8 != 0 ? 1 : -2147467259;
LABEL_23:
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v22);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v23);
  return v6;
}
