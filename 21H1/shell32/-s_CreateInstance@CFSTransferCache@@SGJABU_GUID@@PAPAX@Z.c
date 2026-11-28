/*
 * XREFs of ?s_CreateInstance@CFSTransferCache@@SGJABU_GUID@@PAPAX@Z @ 0x69C1A785
 * Callers:
 *     ?_GetFSTransferCache@CFSTransfer@@AAEJPAPAUIFSTransferCache@@@Z @ 0x69C17E4D (-_GetFSTransferCache@CFSTransfer@@AAEJPAPAUIFSTransferCache@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CFSTransferCache@@AAE@XZ @ 0x69C11B4F (--0CFSTransferCache@@AAE@XZ.c)
 *     ?Release@CFSTransferCache@@UAGKXZ @ 0x69C15500 (-Release@CFSTransferCache@@UAGKXZ.c)
 */

HRESULT __fastcall CFSTransferCache::s_CreateInstance(int a1, void **a2)
{
  CFSTransferCache *v3; // esi
  CFSTransferCache *v4; // eax
  HRESULT v5; // edi

  v3 = 0;
  *a2 = 0;
  v4 = (CFSTransferCache *)operator new(0x40u);
  if ( v4 )
    v3 = CFSTransferCache::CFSTransferCache(v4);
  if ( !v3 )
    return -2147024882;
  v5 = QISearch(v3, &`CFSTransferCache::QueryInterface'::`2'::qit, &_GUID_50d0699b_dc69_4543_b9cc_9645a0235fc5, a2);
  CFSTransferCache::Release(v3);
  return v5;
}
