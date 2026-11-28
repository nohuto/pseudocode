/*
 * XREFs of _anonymous_namespace_::WillStickyNotesBeUsingNewApis @ 0x10108A6D
 * Callers:
 *     ?_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AAEJXZ @ 0x1010867B (-_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AAEJXZ.c)
 * Callees:
 *     _anonymous_namespace_::GetStickyNotesMajorAndMinorApplicationVersionNumber @ 0x10108AB4 (_anonymous_namespace_--GetStickyNotesMajorAndMinorApplicationVersionNumber.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_StickyNotesNewWindowingAPI@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10145313 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_StickyNotesNewWindowingAPI@@@details@wil@.c)
 */

char anonymous_namespace_::WillStickyNotesBeUsingNewApis()
{
  if ( (int)anonymous_namespace_::GetStickyNotesMajorAndMinorApplicationVersionNumber() < 0 )
    return 0;
  else
    return 0;
}
