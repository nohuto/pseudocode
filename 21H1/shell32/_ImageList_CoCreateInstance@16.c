/*
 * XREFs of _ImageList_CoCreateInstance@16 @ 0x6995250D
 * Callers:
 *     ?CreateImageList@@YGJABU_GUID@@HH_NHHH0PAPAX@Z @ 0x698CC7A0 (-CreateImageList@@YGJABU_GUID@@HH_NHHH0PAPAX@Z.c)
 *     ?_InitSysImageLists@@YGJQBUtagSIZE@@I@Z @ 0x69952045 (-_InitSysImageLists@@YGJQBUtagSIZE@@I@Z.c)
 *     ?CreateIconFromBitmap@@YGJIPAUHBITMAP__@@PAPAUHICON__@@@Z @ 0x69952223 (-CreateIconFromBitmap@@YGJIPAUHBITMAP__@@PAPAUHICON__@@@Z.c)
 *     _CreateSingleIconImageList@20 @ 0x69AA645C (_CreateSingleIconImageList@20.c)
 *     ?_CreateMinimalImageList@CThumbnailLookupTable@@AAEJABU_GUID@@H0PAPAX@Z @ 0x69AC9232 (-_CreateMinimalImageList@CThumbnailLookupTable@@AAEJABU_GUID@@H0PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

HRESULT __stdcall ImageList_CoCreateInstance(
        const IID *const rclsid,
        const IUnknown *punkOuter,
        const IID *const riid,
        void **ppv)
{
  int (__thiscall *v4)(_DWORD, const IID *const, const IUnknown *, const IID *const, void **); // esi

  v4 = (int (__thiscall *)(_DWORD, const IID *const, const IUnknown *, const IID *const, void **))dword_69D42D7C;
  if ( dword_69D42D7C == -1 )
  {
    _GetProcFromComCtl32(&dword_69D42D7C, "ImageList_CoCreateInstance");
    v4 = (int (__thiscall *)(_DWORD, const IID *const, const IUnknown *, const IID *const, void **))dword_69D42D7C;
  }
  if ( v4 )
    return v4(v4, rclsid, punkOuter, riid, ppv);
  else
    return -2147467259;
}
