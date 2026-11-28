/*
 * XREFs of ?InternalResumeRT@CTaskEnumHKCR@@UAGJXZ @ 0x6996D710
 * Callers:
 *     ?Run@CRunnableTask@@UAGJXZ @ 0x6992FF30 (-Run@CRunnableTask@@UAGJXZ.c)
 * Callees:
 *     ?_AddFromHKCR@CTaskEnumHKCR@@AAEXXZ @ 0x69936CC0 (-_AddFromHKCR@CTaskEnumHKCR@@AAEXXZ.c)
 */

int __userpurge CTaskEnumHKCR::InternalResumeRT@<eax>(int a1@<edi>, CTaskEnumHKCR *this)
{
  CTaskEnumHKCR::_AddFromHKCR(a1);
  return 0;
}
