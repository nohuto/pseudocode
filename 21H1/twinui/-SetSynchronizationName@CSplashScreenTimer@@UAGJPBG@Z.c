/*
 * XREFs of ?SetSynchronizationName@CSplashScreenTimer@@UAGJPBG@Z @ 0x103A79C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __stdcall CSplashScreenTimer::SetSynchronizationName(LPVOID *this, unsigned __int16 *a2)
{
  unsigned int v2; // kr00_4

  CoTaskMemFree(this[5]);
  v2 = wcslen(a2);
  return _AllocStringWorker<CTCoAllocPolicy>(a2, v2, v2, (unsigned __int16 **)this + 5);
}
