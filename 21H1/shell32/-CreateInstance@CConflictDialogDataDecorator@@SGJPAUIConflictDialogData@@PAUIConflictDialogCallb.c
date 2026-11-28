/*
 * XREFs of ?CreateInstance@CConflictDialogDataDecorator@@SGJPAUIConflictDialogData@@PAUIConflictDialogCallback@@PBVCMappingData@@ABU_GUID@@PAPAX@Z @ 0x69C307D7
 * Callers:
 *     ?_InitializeModeData@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@PAUIConflictInterruptFilter@@PAUIConflictDialogData@@PAVCSafeElementProxy@@@Z @ 0x69C34C2F (-_InitializeModeData@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@PAUIConflictIn.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ??0CConflictDialogDataDecorator@@IAE@XZ @ 0x69C2FE05 (--0CConflictDialogDataDecorator@@IAE@XZ.c)
 *     ?Release@CConflictDialogDataDecorator@@UAGKXZ @ 0x69C31D10 (-Release@CConflictDialogDataDecorator@@UAGKXZ.c)
 *     ?_Initialize@CConflictDialogDataDecorator@@AAEJPAUIConflictDialogData@@PAUIConflictDialogCallback@@PBVCMappingData@@@Z @ 0x69C344C0 (-_Initialize@CConflictDialogDataDecorator@@AAEJPAUIConflictDialogData@@PAUIConflictDialogCallbac.c)
 */

HRESULT __userpurge CConflictDialogDataDecorator::CreateInstance@<eax>(
        struct IConflictDialogCallback *a1@<edx>,
        struct IConflictDialogData *a2@<ecx>,
        struct IConflictDialogData *a3,
        struct IConflictDialogCallback *a4,
        void **ppv,
        const struct _GUID *a6,
        void **a7)
{
  CConflictDialogDataDecorator *v7; // edi
  CConflictDialogDataDecorator *v9; // eax
  HRESULT v10; // esi

  v7 = 0;
  *ppv = 0;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(
      75,
      (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5));
  v9 = (CConflictDialogDataDecorator *)operator new(0x34u);
  if ( v9 )
    v7 = CConflictDialogDataDecorator::CConflictDialogDataDecorator(v9);
  if ( !v7 )
  {
    v10 = -2147024882;
LABEL_11:
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(
        76,
        (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        v10);
    return v10;
  }
  v10 = CConflictDialogDataDecorator::_Initialize(v7, a2, a1, a3);
  if ( v10 >= 0 )
    v10 = QISearch(
            v7,
            &`CConflictDialogDataDecorator::QueryInterface'::`2'::s_rgQitab,
            &_GUID_106fe53d_7a09_42d0_862a_cc5b126e979a,
            ppv);
  CConflictDialogDataDecorator::Release(v7);
  if ( v10 < 0 )
    goto LABEL_11;
  return v10;
}
