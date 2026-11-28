/*
 * XREFs of ??$CreateAndInitActive@VCSplashScreenElement@@@@YGJIPAVElement@DirectUI@@PAKPAPAV01@H@Z @ 0x103A5B41
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V?$StandardCreator@VCSplashScreenElement@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x103A6870 (-CreateInstance@-$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V-$StandardCreator@VCSplas.c)
 * Callees:
 *     ??0CSplashScreenElement@@QAE@XZ @ 0x103A611D (--0CSplashScreenElement@@QAE@XZ.c)
 */

int __fastcall CreateAndInitActive<CSplashScreenElement>(
        int a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4,
        int a5)
{
  int v5; // edi
  HANDLE ProcessHeap; // eax
  CSplashScreenElement *v7; // eax
  DirectUI::Element *v8; // esi
  SIZE_T v10; // [esp-4h] [ebp-14h]

  LODWORD(v10) = 160;
  *a4 = 0;
  v5 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v7 = (CSplashScreenElement *)HeapAlloc(ProcessHeap, 8u, v10);
  v8 = v7;
  if ( v7 )
  {
    CSplashScreenElement::CSplashScreenElement(v7);
    v5 = DirectUI::Element::Initialize(v8, 2u, a2, a3);
    if ( v5 < 0 || (v5 = DirectUI::Element::SetActive(v8, 7), v5 < 0) )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a4 = v8;
  }
  return v5;
}
