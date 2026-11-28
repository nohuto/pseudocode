/*
 * XREFs of ?s_CreateInstance@COperationStatusTile@@SGJPAVElement@DirectUI@@PAUHWND__@@KKKW4FILE_OPERATION_EXTENDED_FLAGS@@PAUIOperationDataReader@@PAVCTileNotificationsBase@@PAVCAnimationCoordinator@CopyTileAnimationUtils@@1ABU_GUID@@PAPAX@Z @ 0x69B2CF91
 * Callers:
 *     ?RegisterOperationTile@COperationStatusService@@UAGJPAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@KPAUIOperationDataReader@@ABU_GUID@@PAPAX@Z @ 0x69B20EB0 (-RegisterOperationTile@COperationStatusService@@UAGJPAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0COperationStatusTile@@AAE@PAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@PAUIOperationDataReader@@PAVCTileNotificationsBase@@0@Z @ 0x69B1B118 (--0COperationStatusTile@@AAE@PAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@PAUIOperationDataReade.c)
 *     ?Release@COperationStatusTile@@UAGKXZ @ 0x69B210B0 (-Release@COperationStatusTile@@UAGKXZ.c)
 *     ?_Initialize@COperationStatusTile@@AAEJKKPAVElement@DirectUI@@PAVCAnimationCoordinator@CopyTileAnimationUtils@@@Z @ 0x69B26096 (-_Initialize@COperationStatusTile@@AAEJKKPAVElement@DirectUI@@PAVCAnimationCoordinator@CopyTileA.c)
 *     ?_InitializeProgressSmoother@COperationStatusTile@@AAEJXZ @ 0x69B26BED (-_InitializeProgressSmoother@COperationStatusTile@@AAEJXZ.c)
 */

int __fastcall COperationStatusTile::s_CreateInstance(
        struct DirectUI::Element *a1,
        int a2,
        unsigned int a3,
        DirectUI::Element *a4,
        int a5,
        int a6,
        struct IOperationDataReader *a7,
        int a8,
        struct CopyTileAnimationUtils::CAnimationCoordinator *a9,
        int a10,
        int a11,
        void **ppv)
{
  char *v14; // eax
  char *v15; // edi
  int v16; // esi

  v14 = (char *)operator new(0x1A0u);
  v15 = 0;
  if ( v14 )
    v15 = COperationStatusTile::COperationStatusTile(v14, a2, a5, a6, a7, a8, a10);
  if ( !v15 )
    return -2147024882;
  v16 = COperationStatusTile::_Initialize((COperationStatusTile *)v15, a3, a4, a1, a9);
  if ( v16 >= 0 )
  {
    v16 = COperationStatusTile::_InitializeProgressSmoother((COperationStatusTile *)v15);
    if ( v16 >= 0 )
      v16 = QISearch(
              v15,
              &`COperationStatusTile::QueryInterface'::`2'::qit,
              &_GUID_f55e94e4_7bd2_4b07_9729_ea41142376ee,
              ppv);
  }
  COperationStatusTile::Release((COperationStatusTile *)v15);
  return v16;
}
