/*
 * XREFs of ?IsRegDone@NewMenuExtIterator@@AAE_NXZ @ 0x69C77F76
 * Callers:
 *     ?GetCurrentSource@NewMenuExtIterator@@AAE?AW4NewMenuExtSource@@XZ @ 0x69C771F0 (-GetCurrentSource@NewMenuExtIterator@@AAE-AW4NewMenuExtSource@@XZ.c)
 *     ?IsDone@NewMenuExtIterator@@QAE_NXZ @ 0x69C77F5A (-IsDone@NewMenuExtIterator@@QAE_NXZ.c)
 * Callees:
 *     <none>
 */

char __thiscall NewMenuExtIterator::IsRegDone(NewMenuExtIterator *this)
{
  _WORD **v1; // eax
  char v2; // cl

  v1 = (_WORD **)*((_DWORD *)this + 1);
  if ( !v1 )
    return 1;
  v2 = 0;
  if ( !**v1 )
    return 1;
  return v2;
}
