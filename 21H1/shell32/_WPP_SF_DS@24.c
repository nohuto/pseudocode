/*
 * XREFs of _WPP_SF_DS@24 @ 0x69A35596
 * Callers:
 *     ?CDBurn_OnMediaChange@@YGJHPBG@Z @ 0x699755D6 (-CDBurn_OnMediaChange@@YGJHPBG@Z.c)
 *     ?ThumbnailDataReady@CConflictInterrupt@@UAGJKW4CONFLICT_ITEM_DATA_FLAGS@@PAUHBITMAP__@@@Z @ 0x69BD3730 (-ThumbnailDataReady@CConflictInterrupt@@UAGJKW4CONFLICT_ITEM_DATA_FLAGS@@PAUHBITMAP__@@@Z.c)
 *     ?_GetItemMetadata@CConflictInterrupt@@AAEJKPAUIFileOperationConflictItemsMetadata@@PAUCONFLICT_ITEM_METADATA@@@Z @ 0x69BD4FB3 (-_GetItemMetadata@CConflictInterrupt@@AAEJKPAUIFileOperationConflictItemsMetadata@@PAUCONFLICT_I.c)
 * Callees:
 *     <none>
 */

int __fastcall WPP_SF_DS(int a1, int a2, int a3, int a4, char a5, const unsigned __int16 *a6)
{
  if ( a6 )
    wcslen(a6);
  return _EtwTraceMessage(a3, a4, 43, a2, a1, &a5);
}
