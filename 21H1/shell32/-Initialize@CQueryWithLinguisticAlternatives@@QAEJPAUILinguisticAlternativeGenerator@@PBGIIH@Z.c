/*
 * XREFs of ?Initialize@CQueryWithLinguisticAlternatives@@QAEJPAUILinguisticAlternativeGenerator@@PBGIIH@Z @ 0x69BDC4F6
 * Callers:
 *     ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UAGJPBGIIPAPAUIQueryWithLinguisticAlternatives@@@Z @ 0x69BDBFB0 (-GenerateAlternatives@CLinguisticAlternativeGenerator@@UAGJPBGIIPAPAUIQueryWithLinguisticAlterna.c)
 *     ?OnEndEdit@CLinguisticAlternativeGenerator@@UAGJPAUITfContext@@KPAUITfEditRecord@@@Z @ 0x69BDC5A0 (-OnEndEdit@CLinguisticAlternativeGenerator@@UAGJPAUITfContext@@KPAUITfEditRecord@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ??4?$ComPtr@UILinguisticAlternativeGenerator@@@WRL@Microsoft@@QAEAAV012@PAUILinguisticAlternativeGenerator@@@Z @ 0x69A3B323 (--4-$ComPtr@UILinguisticAlternativeGenerator@@@WRL@Microsoft@@QAEAAV012@PAUILinguisticAlternativ.c)
 */

int __thiscall CQueryWithLinguisticAlternatives::Initialize(
        void **this,
        struct ILinguisticAlternativeGenerator *a2,
        const unsigned __int16 *a3,
        void *a4,
        void *a5,
        void *a6)
{
  const unsigned __int16 *v7; // edx
  unsigned int v8; // kr00_4

  Microsoft::WRL::ComPtr<ILinguisticAlternativeGenerator>::operator=(this + 4, a2);
  this[6] = a4;
  this[7] = a5;
  this[8] = a6;
  CoTaskMemFree(this[5]);
  v7 = a3;
  if ( !a3 )
    v7 = &pszSubIdList;
  v8 = wcslen(v7);
  return _AllocStringWorker<CTCoAllocPolicy>(v7, v8, v8, (char **)this + 5);
}
