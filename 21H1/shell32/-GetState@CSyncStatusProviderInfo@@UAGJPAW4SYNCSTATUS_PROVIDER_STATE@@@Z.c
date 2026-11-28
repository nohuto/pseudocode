/*
 * XREFs of ?GetState@CSyncStatusProviderInfo@@UAGJPAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x698D42C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetState@CSyncStatusProviderInfo@@ABE?AW4SYNCSTATUS_PROVIDER_STATE@@XZ @ 0x698D42D8 (-GetState@CSyncStatusProviderInfo@@ABE-AW4SYNCSTATUS_PROVIDER_STATE@@XZ.c)
 */

int __stdcall CSyncStatusProviderInfo::GetState(CSyncStatusProviderInfo *this, enum SYNCSTATUS_PROVIDER_STATE *a2)
{
  *(_DWORD *)a2 = CSyncStatusProviderInfo::GetState(this);
  return 0;
}
