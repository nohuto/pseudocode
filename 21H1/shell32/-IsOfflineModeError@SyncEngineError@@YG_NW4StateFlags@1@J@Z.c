/*
 * XREFs of ?IsOfflineModeError@SyncEngineError@@YG_NW4StateFlags@1@J@Z @ 0x69BD933D
 * Callers:
 *     _anonymous_namespace_::GetGlobalItemStatusFromPropertyStore @ 0x69BD8FAC (_anonymous_namespace_--GetGlobalItemStatusFromPropertyStore.c)
 * Callees:
 *     ?MapHresultToSyncEngineError@SyncEngineError@@YG?AW4Error@1@J@Z @ 0x69BD9368 (-MapHresultToSyncEngineError@SyncEngineError@@YG-AW4Error@1@J@Z.c)
 */

bool __fastcall SyncEngineError::IsOfflineModeError(__int16 a1, int a2)
{
  int v3; // eax

  v3 = SyncEngineError::MapHresultToSyncEngineError(a2);
  return v3 == 6 || v3 == 5 || (a1 & 0x7C) != 0 || (a1 & 0x1900) != 0;
}
