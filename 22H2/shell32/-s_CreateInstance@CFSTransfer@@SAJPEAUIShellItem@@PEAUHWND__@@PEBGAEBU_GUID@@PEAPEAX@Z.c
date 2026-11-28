/*
 * XREFs of ?s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18046C6A4
 * Callers:
 *     ?CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18008C5E0 (-CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CreateDisplayNameRemapTransferSource @ 0x1802B6C64 (CreateDisplayNameRemapTransferSource.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z @ 0x1804610D4 (--0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z.c)
 *     ?Release@CFSTransfer@@UEAAKXZ @ 0x180465E30 (-Release@CFSTransfer@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSTransfer::s_CreateInstance(IUnknown *a1, HWND a2, LPCWSTR psz, IID *riid, void **ppv)
{
  HRESULT v9; // ebx
  CFSTransfer *v10; // rax
  LPWSTR *v11; // rdi

  *ppv = 0LL;
  v9 = -2147024882;
  v10 = (CFSTransfer *)operator new(0x368uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
    v11 = (LPWSTR *)CFSTransfer::CFSTransfer(v10, a1, a2);
  else
    v11 = 0LL;
  if ( v11 )
  {
    if ( psz )
      v9 = SHStrDupW(psz, v11 + 25);
    else
      v9 = 0;
    if ( v9 >= 0 )
      v9 = QISearch(v11, &`CFSTransfer::QueryInterface'::`2'::qit, riid, ppv);
    CFSTransfer::Release((CFSTransfer *)v11);
  }
  return (unsigned int)v9;
}
