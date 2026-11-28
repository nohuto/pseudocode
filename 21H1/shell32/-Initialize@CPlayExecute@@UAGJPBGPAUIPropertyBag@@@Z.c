/*
 * XREFs of ?Initialize@CPlayExecute@@UAGJPBGPAUIPropertyBag@@@Z @ 0x69A99990
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __stdcall CPlayExecute::Initialize(CPlayExecute *this, const unsigned __int16 *a2, IUnknown *punk)
{
  unsigned int v3; // kr00_4

  IUnknown_Set((IUnknown **)this + 1, punk);
  v3 = wcslen(a2);
  return _AllocStringWorker<CTCoAllocPolicy>(a2, v3, v3, (char **)this + 2);
}
