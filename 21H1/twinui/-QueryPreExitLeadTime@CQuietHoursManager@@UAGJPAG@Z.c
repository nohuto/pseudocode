/*
 * XREFs of ?QueryPreExitLeadTime@CQuietHoursManager@@UAGJPAG@Z @ 0x100D2660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CQuietHoursManager::QueryPreExitLeadTime(CQuietHoursManager *this, unsigned __int16 *a2)
{
  *a2 = *((_WORD *)this + 34);
  return 0;
}
