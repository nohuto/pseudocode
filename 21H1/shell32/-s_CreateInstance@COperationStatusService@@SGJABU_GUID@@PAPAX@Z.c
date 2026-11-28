/*
 * XREFs of ?s_CreateInstance@COperationStatusService@@SGJABU_GUID@@PAPAX@Z @ 0x69B2CEBE
 * Callers:
 *     _COperationStatusService_CreateInstance@12 @ 0x69B2D5F0 (_COperationStatusService_CreateInstance@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0COperationStatusService@@AAE@XZ @ 0x69B1AF6C (--0COperationStatusService@@AAE@XZ.c)
 *     ?Release@COperationStatusService@@UAGKXZ @ 0x69B21080 (-Release@COperationStatusService@@UAGKXZ.c)
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@IAEJXZ @ 0x69B248C8 (-_EnsureInitializedDUI@-$CThreadAffineObjectWithDUIResource@$1-g_resmgrOperationStatusMgrDUI@@3V.c)
 */

int __fastcall COperationStatusService::s_CreateInstance(const IID *a1, void **a2)
{
  int *v3; // esi
  COperationStatusService *v4; // eax
  int v5; // edi

  v3 = 0;
  *a2 = 0;
  v4 = (COperationStatusService *)operator new(0x100u);
  if ( v4 )
    v3 = (int *)COperationStatusService::COperationStatusService(v4);
  if ( !v3 )
    return -2147024882;
  v5 = CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>::_EnsureInitializedDUI(v3 + 15);
  if ( v5 >= 0 )
    v5 = QISearch(v3, &`COperationStatusService::QueryInterface'::`2'::qit, a1, a2);
  COperationStatusService::Release((COperationStatusService *)(v3 + 6));
  return v5;
}
