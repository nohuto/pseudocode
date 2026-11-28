/*
 * XREFs of _dynamic_initializer_for__c_GameDVRConfigFolderName__ @ 0x1009B6A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_initializer_for__c_GameDVRConfigFolderName__()
{
  if ( WindowsCreateStringReference(L"\\Microsoft\\GameDVR", 0x12u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
}
