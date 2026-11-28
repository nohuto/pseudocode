/*
 * XREFs of _WPP_SF_DSD@28 @ 0x69BD6AE5
 * Callers:
 *     ?ThumbnailDataReady@CConflictInterrupt@@UAGJKW4CONFLICT_ITEM_DATA_FLAGS@@PAUHBITMAP__@@@Z @ 0x69BD3730 (-ThumbnailDataReady@CConflictInterrupt@@UAGJKW4CONFLICT_ITEM_DATA_FLAGS@@PAUHBITMAP__@@@Z.c)
 *     ?_GetItemMetadata@CConflictInterrupt@@AAEJKPAUIFileOperationConflictItemsMetadata@@PAUCONFLICT_ITEM_METADATA@@@Z @ 0x69BD4FB3 (-_GetItemMetadata@CConflictInterrupt@@AAEJKPAUIFileOperationConflictItemsMetadata@@PAUCONFLICT_I.c)
 * Callees:
 *     <none>
 */

int __thiscall WPP_SF_DSD(void *this, int a2, int a3, char a4, const unsigned __int16 *a5, char a6)
{
  if ( a5 )
    wcslen(a5);
  return _EtwTraceMessage(a2, a3, 43, WPP_0a5c603ecfdd37b547e76a9244691dd0_Traceguids, this, &a4);
}
