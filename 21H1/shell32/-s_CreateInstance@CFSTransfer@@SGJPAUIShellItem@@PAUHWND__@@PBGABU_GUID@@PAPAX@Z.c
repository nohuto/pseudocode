/*
 * XREFs of ?s_CreateInstance@CFSTransfer@@SGJPAUIShellItem@@PAUHWND__@@PBGABU_GUID@@PAPAX@Z @ 0x69C1A704
 * Callers:
 *     ?CreateViewObject@CBitBucket@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69929C40 (-CreateViewObject@CBitBucket@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     _CreateDisplayNameRemapTransferSource@16 @ 0x69AC5F56 (_CreateDisplayNameRemapTransferSource@16.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CFSTransfer@@QAE@PAUIShellItem@@PAUHWND__@@@Z @ 0x69C11A66 (--0CFSTransfer@@QAE@PAUIShellItem@@PAUHWND__@@@Z.c)
 *     ?Release@CFSTransfer@@UAGKXZ @ 0x69C154E0 (-Release@CFSTransfer@@UAGKXZ.c)
 */

HRESULT __userpurge CFSTransfer::s_CreateInstance@<eax>(
        HWND a1@<edx>,
        IUnknown *a2@<ecx>,
        const WCHAR *psz,
        IID *riid,
        void **ppv,
        const struct _GUID *a6,
        void **a7)
{
  HRESULT v8; // esi
  CFSTransfer *v9; // eax
  LPWSTR *v10; // edi

  *ppv = 0;
  v8 = -2147024882;
  v9 = (CFSTransfer *)operator new(0x2D0u);
  if ( v9 )
    v10 = (LPWSTR *)CFSTransfer::CFSTransfer(v9, a2, a1);
  else
    v10 = 0;
  if ( v10 )
  {
    if ( psz )
      v8 = SHStrDupW(psz, v10 + 27);
    else
      v8 = 0;
    if ( v8 >= 0 )
      v8 = QISearch(v10, &`CFSTransfer::QueryInterface'::`2'::qit, riid, ppv);
    CFSTransfer::Release((CFSTransfer *)v10);
  }
  return v8;
}
