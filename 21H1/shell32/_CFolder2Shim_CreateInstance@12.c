/*
 * XREFs of _CFolder2Shim_CreateInstance@12 @ 0x69C000DC
 * Callers:
 *     _SHBindWithFolder2Shim@16 @ 0x6994792A (_SHBindWithFolder2Shim@16.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Initialize@CFolder2Shim@@QAEJPAUIShellFolder@@@Z @ 0x69BFFEE3 (-Initialize@CFolder2Shim@@QAEJPAUIShellFolder@@@Z.c)
 *     ?Release@CFolder2Shim@@UAGKXZ @ 0x69BFFFE0 (-Release@CFolder2Shim@@UAGKXZ.c)
 */

HRESULT __thiscall CFolder2Shim_CreateInstance(struct IShellFolder *this, void **ppv)
{
  HRESULT v2; // edi
  CFolder2Shim *v3; // esi

  *ppv = 0;
  v2 = -2147024882;
  v3 = (CFolder2Shim *)operator new(0x20u);
  if ( v3 )
  {
    *(_DWORD *)v3 = &CFolder2Shim::`vftable'{for `IShellFolder2'};
    *((_DWORD *)v3 + 1) = &CFolder2Shim::`vftable'{for `IPersistFolder2'};
    *((_DWORD *)v3 + 2) = 1;
    *((_DWORD *)v3 + 3) = 0;
    *((_DWORD *)v3 + 4) = 0;
    *((_DWORD *)v3 + 5) = 0;
    *((_DWORD *)v3 + 6) = 0;
    *((_DWORD *)v3 + 7) = 0;
  }
  else
  {
    v3 = 0;
  }
  if ( v3 )
  {
    v2 = CFolder2Shim::Initialize(v3, this);
    if ( v2 >= 0 )
      v2 = QISearch(v3, &stru_6981DFEC, &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, ppv);
    CFolder2Shim::Release(v3);
  }
  return v2;
}
