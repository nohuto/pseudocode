/*
 * XREFs of _CDriveTypeCategorizer_CreateInstance@12 @ 0x69A84F60
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@CStorageSystemTypeCategorizer@@UAGKXZ @ 0x69A838D0 (-Release@CStorageSystemTypeCategorizer@@UAGKXZ.c)
 */

HRESULT __stdcall CDriveTypeCategorizer_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT v3; // edi
  _DWORD *v4; // eax
  void *v5; // esi

  *ppv = 0;
  v3 = -2147024882;
  v4 = operator new(0x10u);
  v5 = v4;
  if ( v4 )
  {
    v4[3] = 0;
    *v4 = &CStorageSystemTypeCategorizer::`vftable'{for `ICategorizer'};
    v4[1] = &CStorageSystemTypeCategorizer::`vftable'{for `IShellExtInit'};
    v4[2] = 1;
  }
  else
  {
    v5 = 0;
  }
  if ( v5 )
  {
    v3 = QISearch(v5, &stru_6981CE90, riid, ppv);
    CStorageSystemTypeCategorizer::Release((CStorageSystemTypeCategorizer *)v5);
  }
  return v3;
}
