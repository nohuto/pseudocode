/*
 * XREFs of ?InitializeSearch@CMCSearchJob@@QAEJPAUIUnknown@@PBUMCENUMRESULTS@@PBG@Z @ 0x69C3D58B
 * Callers:
 *     ?CreateJob@CSearchJobInfo@@QAEJPAUIUnknown@@PBUMCENUMRESULTS@@PBGPAPAVCMCJob@@@Z @ 0x69C3D31B (-CreateJob@CSearchJobInfo@@QAEJPAUIUnknown@@PBUMCENUMRESULTS@@PBGPAPAVCMCJob@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __thiscall CMCSearchJob::InitializeSearch(
        CMCSearchJob *this,
        IUnknown *punk,
        const struct MCENUMRESULTS *a3,
        const unsigned __int16 *a4)
{
  unsigned int v5; // kr00_4

  *((_DWORD *)this + 9) = *((_DWORD *)this + 2);
  *((_DWORD *)this + 10) = a3;
  IUnknown_Set((IUnknown **)this + 11, punk);
  v5 = wcslen(a4);
  return _AllocStringWorker<CTCoAllocPolicy>(a4, v5, v5, (char **)this + 7);
}
