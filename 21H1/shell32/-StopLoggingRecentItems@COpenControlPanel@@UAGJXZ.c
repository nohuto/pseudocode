/*
 * XREFs of ?StopLoggingRecentItems@COpenControlPanel@@UAGJXZ @ 0x699714F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall COpenControlPanel::StopLoggingRecentItems(COpenControlPanel *this)
{
  *((_BYTE *)this + 544) = 0;
  return 0;
}
