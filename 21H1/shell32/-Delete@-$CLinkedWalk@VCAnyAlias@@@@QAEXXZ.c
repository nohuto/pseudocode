/*
 * XREFs of ?Delete@?$CLinkedWalk@VCAnyAlias@@@@QAEXXZ @ 0x69AB33CB
 * Callers:
 *     ??1CChangeNotify@@QAE@XZ @ 0x69AB2B63 (--1CChangeNotify@@QAE@XZ.c)
 * Callees:
 *     ??_G?$CLinkedNode@VCAnyAlias@@@@QAEPAXI@Z @ 0x698E48CF (--_G-$CLinkedNode@VCAnyAlias@@@@QAEPAXI@Z.c)
 *     ?Remove@?$CLinkedWalk@VCAnyAlias@@@@QAEPAU?$CLinkedNode@VCAnyAlias@@@@XZ @ 0x698E7859 (-Remove@-$CLinkedWalk@VCAnyAlias@@@@QAEPAU-$CLinkedNode@VCAnyAlias@@@@XZ.c)
 */

char *__thiscall CLinkedWalk<CAnyAlias>::Delete(unsigned int **this)
{
  char *result; // eax
  int v2; // ecx

  result = (char *)CLinkedWalk<CAnyAlias>::Remove(this);
  if ( result )
    return CLinkedNode<CAnyAlias>::`scalar deleting destructor'(result, v2);
  return result;
}
