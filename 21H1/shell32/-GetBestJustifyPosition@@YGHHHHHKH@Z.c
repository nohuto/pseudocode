/*
 * XREFs of ?GetBestJustifyPosition@@YGHHHHHKH@Z @ 0x69CB2753
 * Callers:
 *     ?CalcDropDownRect@@YGHPBUtagRECT@@W4DROPDOWNSIDE@@W4DROPDOWNALIGN@@KPAU1@@Z @ 0x69CB264F (-CalcDropDownRect@@YGHPBUtagRECT@@W4DROPDOWNSIDE@@W4DROPDOWNALIGN@@KPAU1@@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge GetBestJustifyPosition@<eax>(int a1@<ecx>, int a2, int a3, int a4, int a5, unsigned int a6, int a7)
{
  if ( a1 <= a2 )
    a1 = a2;
  if ( a1 + a5 > a3 )
    return a3 - a5;
  return a1;
}
