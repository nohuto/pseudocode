/*
 * XREFs of ?Delete@?$CLinkedWalk@VCRegisteredClient@@@@QAEXXZ @ 0x69AB33DD
 * Callers:
 *     ??1CChangeNotify@@QAE@XZ @ 0x69AB2B63 (--1CChangeNotify@@QAE@XZ.c)
 * Callees:
 *     ?Remove@?$CLinkedWalk@VCRegisteredClient@@@@QAEPAU?$CLinkedNode@VCRegisteredClient@@@@XZ @ 0x699466CE (-Remove@-$CLinkedWalk@VCRegisteredClient@@@@QAEPAU-$CLinkedNode@VCRegisteredClient@@@@XZ.c)
 *     ??_G?$CLinkedNode@VCRegisteredClient@@@@QAEPAXI@Z @ 0x6997097D (--_G-$CLinkedNode@VCRegisteredClient@@@@QAEPAXI@Z.c)
 */

char *__thiscall CLinkedWalk<CRegisteredClient>::Delete(unsigned int **this)
{
  char *result; // eax
  int v2; // ecx

  result = (char *)CLinkedWalk<CRegisteredClient>::Remove(this);
  if ( result )
    return CLinkedNode<CRegisteredClient>::`scalar deleting destructor'(result, v2);
  return result;
}
