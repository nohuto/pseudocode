/*
 * XREFs of ?GetOriginalEstimate@CProgressTimer@@UAGJPA_K@Z @ 0x69972AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CProgressTimer::GetOriginalEstimate(CProgressTimer *this, unsigned __int64 *a2)
{
  *a2 = *((_QWORD *)this + 1120);
  return 0;
}
