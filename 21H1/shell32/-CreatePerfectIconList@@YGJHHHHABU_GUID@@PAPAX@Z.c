/*
 * XREFs of ?CreatePerfectIconList@@YGJHHHHABU_GUID@@PAPAX@Z @ 0x698CC12F
 * Callers:
 *     ?UpdateIcon@CSplitButton@@AAEXH@Z @ 0x698C681D (-UpdateIcon@CSplitButton@@AAEXH@Z.c)
 *     _SHCreateIconImageList@12 @ 0x698CC110 (_SHCreateIconImageList@12.c)
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AAEJHHABU_GUID@@PAPAX@Z @ 0x698CCCBF (-_CreatePerfectImageList@CThumbnailLookupTable@@AAEJHHABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??4?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x698CC305 (--4-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?CreateImageList@@YGJABU_GUID@@HH_NHHH0PAPAX@Z @ 0x698CC7A0 (-CreateImageList@@YGJABU_GUID@@HH_NHHH0PAPAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Shell_GetStockImageIndex@@YGHW4SHSTOCKICONID@@@Z @ 0x6991E221 (-Shell_GetStockImageIndex@@YGHW4SHSTOCKICONID@@@Z.c)
 *     _SHGetImageList@12 @ 0x69952310 (_SHGetImageList@12.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CPrivateIconSparseCallback_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x69AC8277 (-CPrivateIconSparseCallback_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 *     ?CopyOverlayTable@@YGXPAUIImageList@@0@Z @ 0x69AC8350 (-CopyOverlayTable@@YGXPAUIImageList@@0@Z.c)
 */

void *__userpurge CreatePerfectIconList@<eax>(
        unsigned int a1@<edx>,
        const struct _GUID *a2@<ecx>,
        bool a3,
        int a4,
        int a5,
        _DWORD *a6,
        const struct _GUID *a7,
        void **a8)
{
  void *ImageList; // esi
  void *v10; // esi
  int (__thiscall *v11)(_DWORD, void *, unsigned int, GUID *, void **); // edi
  int StockImageIndex; // ebx
  int v13; // esi
  unsigned int v14; // eax
  int v15; // edx
  const struct _GUID *v17; // [esp+0h] [ebp-50h]
  enum SHSTOCKICONID v18; // [esp+0h] [ebp-50h]
  enum SHSTOCKICONID v19; // [esp+0h] [ebp-50h]
  struct IImageList *v20; // [esp+0h] [ebp-50h]
  const struct _GUID *v21; // [esp+0h] [ebp-50h]
  char *v22; // [esp+4h] [ebp-4Ch]
  void **v23; // [esp+4h] [ebp-4Ch]
  int v24; // [esp+8h] [ebp-48h]
  _BYTE v26[4]; // [esp+20h] [ebp-30h] BYREF
  unsigned int v27; // [esp+24h] [ebp-2Ch] BYREF
  unsigned int v28; // [esp+28h] [ebp-28h] BYREF
  unsigned int v29; // [esp+2Ch] [ebp-24h] BYREF
  unsigned int v30; // [esp+30h] [ebp-20h] BYREF
  void *ppvObj; // [esp+34h] [ebp-1Ch] BYREF
  void *v32; // [esp+38h] [ebp-18h] BYREF
  void *v33[4]; // [esp+3Ch] [ebp-14h] BYREF
  int v34; // [esp+4Ch] [ebp-4h]

  ppvObj = 0;
  *a6 = 0;
  v34 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&ppvObj);
  ImageList = (void *)SHGetImageList(-1, &_GUID_2bd256c5_2866_4536_9850_d4d07e244fe8, &ppvObj);
  if ( (int)ImageList < 0 )
    goto LABEL_17;
  if ( (int)a2 >= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 56) )
    a2 = *(const struct _GUID **)(Global_WindowsStorage_Untyped_rgshil() + 56);
  ImageList = (void *)(*(int (__thiscall **)(_DWORD, void *, const struct _GUID *, _DWORD, int, unsigned int *))(*(_DWORD *)ppvObj + 20))(
                        *(_DWORD *)(*(_DWORD *)ppvObj + 20),
                        ppvObj,
                        a2,
                        0,
                        1,
                        &v28);
  if ( (int)ImageList < 0 )
  {
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvthumbnail.cpp",
      ImageList,
      (unsigned int)v17,
      v22,
      v24);
    goto LABEL_16;
  }
  v32 = 0;
  LOBYTE(v34) = 1;
  v10 = ppvObj;
  v11 = *(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, void **))(*(_DWORD *)ppvObj + 16);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v32);
  ImageList = (void *)v11(v11, v10, v28, &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v32);
  if ( (int)ImageList < 0
    || (ImageList = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int *, _BYTE *))(*(_DWORD *)v32 + 64))(
                              *(_DWORD *)(*(_DWORD *)v32 + 64),
                              v32,
                              &v27,
                              v26),
        (int)ImageList < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvthumbnail.cpp",
      ImageList,
      (unsigned int)v17,
      v22,
      v24);
    goto LABEL_15;
  }
  v33[0] = 0;
  LOBYTE(v34) = 2;
  if ( a2 == (const struct _GUID *)v27 )
  {
    Microsoft::WRL::ComPtr<IPropertyStore>::operator=(v33, &v32);
  }
  else
  {
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(v33);
    ImageList = (void *)CreateImageList(
                          a2,
                          1,
                          a1,
                          a3,
                          a4,
                          (int)&_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                          (int)v33,
                          v17,
                          (void **)v22);
    if ( (int)ImageList < 0 )
      goto LABEL_26;
    ImageList = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v32 + 72))(
                          *(_DWORD *)(*(_DWORD *)v32 + 72),
                          v32,
                          &v29);
    if ( (int)ImageList < 0 )
      goto LABEL_26;
    ImageList = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v33[0] + 76))(
                          *(_DWORD *)(*(_DWORD *)v33[0] + 76),
                          v33[0],
                          v29);
    if ( (int)ImageList < 0 )
      goto LABEL_26;
    CopyOverlayTable(v20, (struct IImageList *)v22);
    v30 = 0;
    LOBYTE(v34) = 3;
    ImageList = (void *)CPrivateIconSparseCallback_CreateInstance(v21, v23);
    if ( (int)ImageList < 0
      || (ImageList = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v33[0] + 140))(
                                *(_DWORD *)(*(_DWORD *)v33[0] + 140),
                                v33[0],
                                v30),
          (int)ImageList < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvthumbnail.cpp",
        ImageList,
        (unsigned int)v17,
        v22,
        v24);
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v30);
      goto LABEL_14;
    }
    LOBYTE(v34) = 2;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v30);
  }
  StockImageIndex = Shell_GetStockImageIndex((enum SHSTOCKICONID)v17);
  v13 = Shell_GetStockImageIndex(v18);
  v14 = Shell_GetStockImageIndex(v19);
  v15 = *(_DWORD *)v33[0];
  v29 = v14;
  ImageList = (void *)(*(int (__thiscall **)(_DWORD, void *, int, _DWORD))(v15 + 148))(
                        *(_DWORD *)(v15 + 148),
                        v33[0],
                        v13,
                        0);
  if ( (int)ImageList < 0
    || (ImageList = (void *)(*(int (__thiscall **)(_DWORD, void *, int, _DWORD))(*(_DWORD *)v33[0] + 148))(
                              *(_DWORD *)(*(_DWORD *)v33[0] + 148),
                              v33[0],
                              StockImageIndex,
                              0),
        (int)ImageList < 0)
    || (ImageList = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int, _DWORD))(*(_DWORD *)v33[0] + 148))(
                              *(_DWORD *)(*(_DWORD *)v33[0] + 148),
                              v33[0],
                              v29,
                              0),
        (int)ImageList < 0)
    || (ImageList = (void *)(**(int (__thiscall ***)(_DWORD, void *, int, _DWORD *))v33[0])(
                              **(_DWORD **)v33[0],
                              v33[0],
                              a5,
                              a6),
        (int)ImageList < 0) )
  {
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvthumbnail.cpp",
      ImageList,
      (unsigned int)v20,
      v22,
      v24);
    goto LABEL_14;
  }
  ImageList = 0;
LABEL_14:
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(v33);
LABEL_15:
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v32);
LABEL_16:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&ppvObj);
  return ImageList;
}
