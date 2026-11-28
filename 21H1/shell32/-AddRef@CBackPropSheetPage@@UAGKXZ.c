/*
 * XREFs of ?AddRef@CBackPropSheetPage@@UAGKXZ @ 0x69973CA0
 * Callers:
 *     ?AddRef@CBackPropSheetPage@@W7AGKXZ @ 0x699B3BD0 (-AddRef@CBackPropSheetPage@@W7AGKXZ.c)
 *     ?AddRef@CBackPropSheetPage@@WBM@AGKXZ @ 0x699B3BE0 (-AddRef@CBackPropSheetPage@@WBM@AGKXZ.c)
 *     ?AddRef@CBackPropSheetPage@@WCA@AGKXZ @ 0x699B3BF0 (-AddRef@CBackPropSheetPage@@WCA@AGKXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall CBackPropSheetPage::AddRef(CBackPropSheetPage *this)
{
  int result; // eax

  result = *((_DWORD *)this + 1361) + 1;
  *((_DWORD *)this + 1361) = result;
  return result;
}
