/*
 * XREFs of ?PutWord@CACWordBreaker@@UAGJKPBGKK@Z @ 0x69C55430
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UFOLDERMENUITEMDATA@@V?$CTContainer_PolicyUnOwned@UFOLDERMENUITEMDATA@@@@@@QAEJPAUFOLDERMENUITEMDATA@@PAH@Z @ 0x69A3C281 (-AppendPtr@-$CDPA_Base@UFOLDERMENUITEMDATA@@V-$CTContainer_PolicyUnOwned@UFOLDERMENUITEMDATA@@@@.c)
 */

int __thiscall CACWordBreaker::PutWord(
        void *ecx0,
        HDPA *this,
        unsigned int a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        unsigned int a6)
{
  int appended; // esi
  LPVOID pv; // [esp+4h] [ebp-4h] BYREF

  appended = _AllocStringWorker<CTCoAllocPolicy>(a4, a3, (int)ecx0, (char **)&pv);
  if ( appended >= 0 )
  {
    appended = CDPA_Base<FOLDERMENUITEMDATA,CTContainer_PolicyUnOwned<FOLDERMENUITEMDATA>>::AppendPtr(this + 3, pv, 0);
    if ( appended < 0 )
      CoTaskMemFree(pv);
  }
  return appended;
}
