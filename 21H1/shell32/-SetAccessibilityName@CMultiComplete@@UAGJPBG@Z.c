/*
 * XREFs of ?SetAccessibilityName@CMultiComplete@@UAGJPBG@Z @ 0x69C3DB60
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69906057 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __stdcall CMultiComplete::SetAccessibilityName(CMultiComplete *this, unsigned __int16 *a2)
{
  return _AllocStringWorker<CTLocalAllocPolicy>(a2, wcslen(a2), 1, (_DWORD *)this + 10);
}
