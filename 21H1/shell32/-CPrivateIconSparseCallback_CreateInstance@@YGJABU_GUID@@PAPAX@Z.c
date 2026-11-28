/*
 * XREFs of ?CPrivateIconSparseCallback_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x69AC8277
 * Callers:
 *     ?CreatePerfectIconList@@YGJHHHHABU_GUID@@PAPAX@Z @ 0x698CC12F (-CreatePerfectIconList@@YGJHHHHABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Release@CAutoPlayVerb@@UAGKXZ @ 0x698F9140 (-Release@CAutoPlayVerb@@UAGKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

HRESULT __fastcall CPrivateIconSparseCallback_CreateInstance(int a1, void **a2)
{
  _DWORD *v3; // eax
  void *v4; // esi
  HRESULT v5; // edi

  *a2 = 0;
  v3 = operator new(8u);
  v4 = v3;
  if ( v3 )
  {
    *v3 = &CPrivateIconSparseCallback::`vftable';
    v3[1] = 1;
  }
  else
  {
    v4 = 0;
  }
  if ( !v4 )
    return -2147024882;
  v5 = QISearch(v4, &stru_6981D350, &_GUID_08cb26cc_58eb_4712_b3dc_a96f8d17e04f, a2);
  CAutoPlayVerb::Release((CAutoPlayVerb *)v4);
  return v5;
}
