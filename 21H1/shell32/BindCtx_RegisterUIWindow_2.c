/*
 * XREFs of BindCtx_RegisterUIWindow_2 @ 0x69C1C997
 * Callers:
 *     ?_CacheItemIDFromSelection@CSharePointView@@AAEJXZ @ 0x69C1D8FE (-_CacheItemIDFromSelection@CSharePointView@@AAEJXZ.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UAGKXZ @ 0x69914010 (-Release@CDummyUnknown@@UAGKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     BindCtx_RegisterObjectParam_7 @ 0x69C1C947 (BindCtx_RegisterObjectParam_7.c)
 */

HRESULT __fastcall BindCtx_RegisterUIWindow_2(IBindCtx *a1, int a2, LPBC *ppbc)
{
  IBindCtx *v3; // esi
  char *v5; // eax
  CDummyUnknown *v6; // ebx
  HRESULT v7; // esi

  v3 = a1;
  v5 = (char *)operator new(0x28u);
  v6 = (CDummyUnknown *)v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 4) = a2;
    *(_DWORD *)v5 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_DWORD *)v5 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_DWORD *)v5 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v5 + 3) = 1;
    *(GUID *)(v5 + 20) = GUID_NULL;
    *((_DWORD *)v5 + 9) = 0;
    v3 = a1;
  }
  else
  {
    v6 = 0;
  }
  if ( v6 )
  {
    v7 = BindCtx_RegisterObjectParam_7(v3, (int)v6, ppbc);
    CDummyUnknown::Release(v6);
  }
  else
  {
    v7 = -2147024882;
    *ppbc = 0;
  }
  return v7;
}
