/*
 * XREFs of ?IsEqualByView@CSnappedWindow@@UBG_NPAUIApplicationView@@@Z @ 0x1038CB90
 * Callers:
 *     <none>
 * Callees:
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 */

bool __stdcall CSnappedWindow::IsEqualByView(int ***this, int **a2)
{
  return SHIsSameObject(a2, this[5]) != 0;
}
