/*
 * XREFs of _CSecurityEditor_CreateInstance@12 @ 0x69AD86B0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@CSecurityEditor@@UAGKXZ @ 0x69AD7B00 (-Release@CSecurityEditor@@UAGKXZ.c)
 */

HRESULT __stdcall CSecurityEditor_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT v3; // edi
  _DWORD *v4; // eax
  void *v5; // esi

  v3 = -2147221232;
  *ppv = 0;
  if ( !a1 )
  {
    v3 = -2147024882;
    v4 = operator new(8u);
    v5 = v4;
    if ( v4 )
    {
      *v4 = &CSecurityEditor::`vftable';
      v4[1] = 1;
    }
    else
    {
      v5 = 0;
    }
    if ( v5 )
    {
      v3 = QISearch(v5, &stru_6981D3D8, riid, ppv);
      CSecurityEditor::Release((CSecurityEditor *)v5);
    }
  }
  return v3;
}
