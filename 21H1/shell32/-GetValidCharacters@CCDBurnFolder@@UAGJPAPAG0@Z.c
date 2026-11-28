/*
 * XREFs of ?GetValidCharacters@CCDBurnFolder@@UAGJPAPAG0@Z @ 0x69B5E750
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __thiscall CCDBurnFolder::GetValidCharacters(
        void *ecx0,
        CCDBurnFolder *this,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  *a3 = 0;
  return _AllocStringWorker<CTCoAllocPolicy>(L"\\/:*?|<>;", 9u, (int)ecx0, (char **)a4);
}
