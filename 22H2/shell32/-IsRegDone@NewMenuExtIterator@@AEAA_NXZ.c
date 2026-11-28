/*
 * XREFs of ?IsRegDone@NewMenuExtIterator@@AEAA_NXZ @ 0x1804E6D6C
 * Callers:
 *     ?GetCurrentSource@NewMenuExtIterator@@AEAA?AW4NewMenuExtSource@@XZ @ 0x1804E5B6C (-GetCurrentSource@NewMenuExtIterator@@AEAA-AW4NewMenuExtSource@@XZ.c)
 *     ?IsDone@NewMenuExtIterator@@QEAA_NXZ @ 0x1804E6D3C (-IsDone@NewMenuExtIterator@@QEAA_NXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall NewMenuExtIterator::IsRegDone(NewMenuExtIterator *this)
{
  _WORD **v1; // rax
  char v2; // cl

  v1 = (_WORD **)*((_QWORD *)this + 1);
  v2 = 0;
  if ( !v1 || !**v1 )
    return 1;
  return v2;
}
