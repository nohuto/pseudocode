/*
 * XREFs of ?s_CreateInstance@CConflictInterrupt@@SGJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@PAUIConflictOperationScheduler@@ABU_GUID@@PAPAX@Z @ 0x69BD6918
 * Callers:
 *     _SHELL32_CreateConflictInterrupt@20 @ 0x69AD46A0 (_SHELL32_CreateConflictInterrupt@20.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CConflictInterrupt@@AAE@XZ @ 0x69BD0ED0 (--0CConflictInterrupt@@AAE@XZ.c)
 *     ?Release@CConflictInterrupt@@UAGKXZ @ 0x69BD2F60 (-Release@CConflictInterrupt@@UAGKXZ.c)
 *     ?_Initialize@CConflictInterrupt@@AAEJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@PAUIConflictOperationScheduler@@@Z @ 0x69BD546C (-_Initialize@CConflictInterrupt@@AAEJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@PAUIC.c)
 */

HRESULT __userpurge CConflictInterrupt::s_CreateInstance@<eax>(
        struct ISyncMgrConflictItems *a1@<edx>,
        int a2@<ecx>,
        const struct CONFIRM_CONFLICT_PARAMS *a3,
        IID *riid,
        void **ppv,
        const struct _GUID *a6,
        void **a7)
{
  CConflictInterrupt *v8; // edi
  HRESULT v9; // esi
  CConflictInterrupt *v10; // eax

  v8 = 0;
  *ppv = 0;
  if ( *(_DWORD *)(a2 + 8) != 2 && *(_DWORD *)(a2 + 8) != 1 )
    return -2147024809;
  v10 = (CConflictInterrupt *)operator new(0x28u);
  if ( v10 )
    v8 = CConflictInterrupt::CConflictInterrupt(v10);
  if ( !v8 )
    return -2147024882;
  v9 = CConflictInterrupt::_Initialize(v8, (const struct CONFIRM_CONFLICT_PARAMS *)a2, a1, a3);
  if ( v9 >= 0 )
    v9 = QISearch(v8, &`CConflictInterrupt::QueryInterface'::`2'::qit, riid, ppv);
  CConflictInterrupt::Release(v8);
  return v9;
}
