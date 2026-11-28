/*
 * XREFs of _CFolderInfoTip_CreateInstance@12 @ 0x69BA9380
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CFolderInfoTip@@QAE@XZ @ 0x69BA85CC (--0CFolderInfoTip@@QAE@XZ.c)
 *     ?Release@CFolderInfoTip@@UAGKXZ @ 0x69BA8BC0 (-Release@CFolderInfoTip@@UAGKXZ.c)
 */

HRESULT __stdcall CFolderInfoTip_CreateInstance(int a1, IID *riid, void **ppv)
{
  CFolderInfoTip *v3; // esi
  HRESULT v4; // edi
  CFolderInfoTip *v5; // eax

  v3 = 0;
  v4 = -2147024882;
  *ppv = 0;
  v5 = (CFolderInfoTip *)operator new(0x138u);
  if ( v5 )
    v3 = CFolderInfoTip::CFolderInfoTip(v5);
  if ( v3 )
  {
    v4 = QISearch(v3, &stru_6981DCF8, riid, ppv);
    CFolderInfoTip::Release(v3);
  }
  return v4;
}
