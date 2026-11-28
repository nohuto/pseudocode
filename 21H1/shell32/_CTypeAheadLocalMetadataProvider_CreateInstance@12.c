/*
 * XREFs of _CTypeAheadLocalMetadataProvider_CreateInstance@12 @ 0x69CA8B50
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CTypeAheadLocalMetadataProvider@@QAE@XZ @ 0x69CA8963 (--0CTypeAheadLocalMetadataProvider@@QAE@XZ.c)
 *     ?Release@CTypeAheadLocalMetadataProvider@@UAGKXZ @ 0x69CA8B20 (-Release@CTypeAheadLocalMetadataProvider@@UAGKXZ.c)
 */

HRESULT __stdcall CTypeAheadLocalMetadataProvider_CreateInstance(int a1, IID *riid, void **ppv)
{
  CTypeAheadLocalMetadataProvider *v3; // esi
  CTypeAheadLocalMetadataProvider *v4; // eax
  HRESULT v5; // edi

  v3 = 0;
  *ppv = 0;
  v4 = (CTypeAheadLocalMetadataProvider *)operator new(0x2Cu);
  if ( v4 )
    v3 = CTypeAheadLocalMetadataProvider::CTypeAheadLocalMetadataProvider(v4);
  if ( !v3 )
    return -2147024882;
  v5 = QISearch(v3, &stru_6981E740, riid, ppv);
  CTypeAheadLocalMetadataProvider::Release(v3);
  return v5;
}
