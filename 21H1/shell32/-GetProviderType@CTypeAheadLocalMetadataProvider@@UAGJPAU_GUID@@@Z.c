/*
 * XREFs of ?GetProviderType@CTypeAheadLocalMetadataProvider@@UAGJPAU_GUID@@@Z @ 0x69973EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTypeAheadLocalMetadataProvider::GetProviderType(CTypeAheadLocalMetadataProvider *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = *(struct _GUID *)TOID_LocalResults;
  return result;
}
