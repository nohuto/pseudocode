/*
 * XREFs of ?Initialize@CHWShellExecute@@UAGJPBG@Z @ 0x69B485A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __stdcall CHWShellExecute::Initialize(char **this, const unsigned __int16 *a2)
{
  unsigned int v2; // kr00_4

  if ( !a2 )
    return -2147024809;
  v2 = wcslen(a2);
  return _AllocStringWorker<CTCoAllocPolicy>(a2, v2, v2, this + 2);
}
