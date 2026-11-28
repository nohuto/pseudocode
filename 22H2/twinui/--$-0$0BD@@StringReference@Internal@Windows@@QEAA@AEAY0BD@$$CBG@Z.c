/*
 * XREFs of ??$?0$0BD@@StringReference@Internal@Windows@@QEAA@AEAY0BD@$$CBG@Z @ 0x18009B8C4
 * Callers:
 *     _dynamic_initializer_for__c_GameDVRConfigFolderName__ @ 0x180004A90 (_dynamic_initializer_for__c_GameDVRConfigFolderName__.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x12u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
