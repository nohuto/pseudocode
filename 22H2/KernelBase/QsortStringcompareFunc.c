/*
 * XREFs of QsortStringcompareFunc @ 0x1800EF140
 * Callers:
 *     <none>
 * Callees:
 *     CompareStringW @ 0x18001C360 (CompareStringW.c)
 */

__int64 __fastcall QsortStringcompareFunc(PCNZWCH *a1, PCNZWCH *a2)
{
  return (unsigned int)(CompareStringW(0x7Fu, 0, *a1, -1, *a2, -1) - 2);
}
