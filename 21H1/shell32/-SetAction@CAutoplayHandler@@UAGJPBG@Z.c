/*
 * XREFs of ?SetAction@CAutoplayHandler@@UAGJPBG@Z @ 0x69B50C40
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __stdcall CAutoplayHandler::SetAction(LPVOID *this, const unsigned __int16 *a2)
{
  unsigned int v2; // kr00_4

  CoTaskMemFree(this[3]);
  v2 = wcslen(a2);
  return _AllocStringWorker<CTCoAllocPolicy>(a2, v2, v2, (char **)this + 3);
}
