/*
 * XREFs of ?QueryExitTime@CQuietHoursManager@@UAGJPAG@Z @ 0x100D2620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CQuietHoursManager::QueryExitTime(CQuietHoursManager *this, unsigned __int16 *a2)
{
  *a2 = *((_WORD *)this + 33);
  return 0;
}
