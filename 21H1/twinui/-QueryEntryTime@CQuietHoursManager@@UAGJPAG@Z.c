/*
 * XREFs of ?QueryEntryTime@CQuietHoursManager@@UAGJPAG@Z @ 0x100D2600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CQuietHoursManager::QueryEntryTime(CQuietHoursManager *this, unsigned __int16 *a2)
{
  *a2 = *((_WORD *)this + 32);
  return 0;
}
