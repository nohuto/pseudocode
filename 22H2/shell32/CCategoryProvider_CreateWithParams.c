/*
 * XREFs of CCategoryProvider_CreateWithParams @ 0x180265228
 * Callers:
 *     ?CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803812A0 (-CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@CCategoryProvider@@UEAAJPEBU_GUID@@PEBU_tagpropertykey@@1PEAUHKEY__@@PEBUtagCATLIST@@PEAUIShellFolder@@@Z @ 0x180261790 (-Initialize@CCategoryProvider@@UEAAJPEBU_GUID@@PEBU_tagpropertykey@@1PEAUHKEY__@@PEBUtagCATLIST@.c)
 *     ?Release@CCategoryProvider@@UEAAKXZ @ 0x180263730 (-Release@CCategoryProvider@@UEAAKXZ.c)
 */

__int64 __fastcall CCategoryProvider_CreateWithParams(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const struct tagCATLIST *a4,
        IUnknown *punk,
        IID *riid,
        void **ppv)
{
  HRESULT v8; // edi
  char *v9; // rax
  char *v10; // rbx

  v8 = -2147024882;
  *ppv = 0LL;
  v9 = (char *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  if ( v9 )
  {
    *((_QWORD *)v9 + 3) = 0LL;
    *((_QWORD *)v9 + 4) = 0LL;
    *((_QWORD *)v9 + 5) = 0LL;
    *(_QWORD *)v9 = &CCategoryProvider::`vftable'{for `ICategoryProvider'};
    *((_QWORD *)v9 + 1) = &CCategoryProvider::`vftable'{for `IDefCategoryProvider'};
    *((_DWORD *)v9 + 4) = 1;
    *((_OWORD *)v9 + 3) = 0LL;
    *((_OWORD *)v9 + 4) = 0LL;
    *((_DWORD *)v9 + 20) = 0;
    *((_QWORD *)v9 + 11) = 0LL;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v8 = CCategoryProvider::Initialize(
           (CCategoryProvider *)(v10 + 8),
           &CLSID_MergedCategorizer,
           &PKEY_WhichFolder,
           0LL,
           0LL,
           a4,
           punk);
    if ( v8 >= 0 )
      v8 = QISearch(v10, &stru_1805CF470, riid, ppv);
    CCategoryProvider::Release((CCategoryProvider *)v10);
  }
  return (unsigned int)v8;
}
