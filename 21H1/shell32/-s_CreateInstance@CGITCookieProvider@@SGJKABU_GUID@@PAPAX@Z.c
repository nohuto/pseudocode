/*
 * XREFs of ?s_CreateInstance@CGITCookieProvider@@SGJKABU_GUID@@PAPAX@Z @ 0x69C2C408
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UAGJXZ @ 0x69C28F80 (-InternalResumeRT@CEnumTask@@UAGJXZ.c)
 *     ?_EnumItemsFromFolder@CEnumTask@@AAEJPAUIShellFolder2@@PAUIItemStoreOwner@@PAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x69C2A8CC (-_EnumItemsFromFolder@CEnumTask@@AAEJPAUIShellFolder2@@PAUIItemStoreOwner@@PAV-$CDSA@UtagITEMKEY.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@CFillIDLTreeWalkCB@@UAGKXZ @ 0x69A76D00 (-Release@CFillIDLTreeWalkCB@@UAGKXZ.c)
 */

HRESULT __userpurge CGITCookieProvider::s_CreateInstance@<eax>(
        int a1@<ecx>,
        void **ppv,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v4; // edi
  _DWORD *v5; // esi

  *ppv = 0;
  v4 = -2147024882;
  v5 = operator new(0xCu);
  if ( v5 )
  {
    *v5 = &CGITCookieProvider::`vftable';
    v5[1] = 1;
    v5[2] = a1;
  }
  else
  {
    v5 = 0;
  }
  if ( v5 )
  {
    v4 = QISearch(v5, &stru_6981E1B8, &_GUID_61543de8_8d55_421e_8bed_99751e938bcc, ppv);
    CFillIDLTreeWalkCB::Release((CFillIDLTreeWalkCB *)v5);
  }
  return v4;
}
