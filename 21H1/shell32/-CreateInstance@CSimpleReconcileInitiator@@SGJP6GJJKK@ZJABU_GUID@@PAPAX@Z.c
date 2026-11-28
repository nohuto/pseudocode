/*
 * XREFs of ?CreateInstance@CSimpleReconcileInitiator@@SGJP6GJJKK@ZJABU_GUID@@PAPAX@Z @ 0x69CBF38B
 * Callers:
 *     ?OnResolve@CConflictResolutionDlg@@MAEJXZ @ 0x69BF8B00 (-OnResolve@CConflictResolutionDlg@@MAEJXZ.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CSimpleReconcileInitiator@@AAE@P6GJJKK@ZJ@Z @ 0x69CBF2EF (--0CSimpleReconcileInitiator@@AAE@P6GJJKK@ZJ@Z.c)
 *     ?Release@CSimpleReconcileInitiator@@UAGKXZ @ 0x69CBF560 (-Release@CSimpleReconcileInitiator@@UAGKXZ.c)
 */

HRESULT __stdcall CSimpleReconcileInitiator::CreateInstance(
        int (__stdcall *a1)(int, unsigned int, unsigned int),
        void **ppv,
        const struct _GUID *a3,
        void **a4)
{
  CSimpleReconcileInitiator *v4; // esi
  HRESULT v5; // edi
  CSimpleReconcileInitiator *v6; // eax

  v4 = 0;
  v5 = -2147024882;
  *ppv = 0;
  v6 = (CSimpleReconcileInitiator *)operator new(0x14u);
  if ( v6 )
    v4 = CSimpleReconcileInitiator::CSimpleReconcileInitiator(
           v6,
           (int (__stdcall *)(int, unsigned int, unsigned int))std::nothrow,
           (int)std::nothrow);
  if ( v4 )
  {
    v5 = QISearch(v4, &stru_6981E820, &_GUID_99180161_da16_101a_935c_444553540000, ppv);
    CSimpleReconcileInitiator::Release(v4);
  }
  return v5;
}
