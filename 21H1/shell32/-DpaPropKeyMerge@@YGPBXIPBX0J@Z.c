/*
 * XREFs of ?DpaPropKeyMerge@@YGPBXIPBX0J@Z @ 0x69BAADF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 */

void *__userpurge DpaPropKeyMerge@<eax>(unsigned int a1@<ecx>, UINT uMsg, void *pvDest, void *pvSrc, LPARAM lParam)
{
  void *result; // eax
  unsigned int v6; // [esp+0h] [ebp-4h] BYREF
  void **savedregs; // [esp+4h] [ebp+0h]

  v6 = a1;
  if ( uMsg != 3 )
    return pvDest;
  if ( CTLocalAllocPolicy::Alloc(64, (void *)0x14, &v6, v6, savedregs) < 0 )
    return 0;
  result = (void *)v6;
  qmemcpy((void *)v6, pvDest, 0x14u);
  return result;
}
