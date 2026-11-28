/*
 * XREFs of ??$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z @ 0x180321D34
 * Callers:
 *     ?_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ @ 0x18032E33C (-_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ.c)
 *     ?_InitAnimation@COperationStatusService@@AEAAJXZ @ 0x180331060 (-_InitAnimation@COperationStatusService@@AEAAJXZ.c)
 * Callees:
 *     ??_GSimpleTimer@DirectUI@@QEAAPEAXI@Z @ 0x180323B60 (--_GSimpleTimer@DirectUI@@QEAAPEAXI@Z.c)
 */

void *__fastcall CopyTileAnimationUtils::SafeDelete<DirectUI::SimpleTimer>(DirectUI::SimpleTimer **a1, unsigned int a2)
{
  DirectUI::SimpleTimer *v3; // rcx
  void *result; // rax

  v3 = *a1;
  if ( v3 )
  {
    result = DirectUI::SimpleTimer::`scalar deleting destructor'(v3, a2);
    *a1 = 0LL;
  }
  return result;
}
