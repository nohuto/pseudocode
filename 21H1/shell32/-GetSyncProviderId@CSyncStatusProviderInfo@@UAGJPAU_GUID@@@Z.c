/*
 * XREFs of ?GetSyncProviderId@CSyncStatusProviderInfo@@UAGJPAU_GUID@@@Z @ 0x6996D200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSyncStatusProviderInfo::GetSyncProviderId(CSyncStatusProviderInfo *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = (struct _GUID)*((_OWORD *)this + 2);
  return result;
}
