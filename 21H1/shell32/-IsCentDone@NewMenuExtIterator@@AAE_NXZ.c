/*
 * XREFs of ?IsCentDone@NewMenuExtIterator@@AAE_NXZ @ 0x69C77F46
 * Callers:
 *     ?GetCurrentSource@NewMenuExtIterator@@AAE?AW4NewMenuExtSource@@XZ @ 0x69C771F0 (-GetCurrentSource@NewMenuExtIterator@@AAE-AW4NewMenuExtSource@@XZ.c)
 *     ?IsDone@NewMenuExtIterator@@QAE_NXZ @ 0x69C77F5A (-IsDone@NewMenuExtIterator@@QAE_NXZ.c)
 * Callees:
 *     <none>
 */

bool __thiscall NewMenuExtIterator::IsCentDone(NewMenuExtIterator *this)
{
  int v1; // ecx

  v1 = *(_DWORD *)this;
  return !v1 || *(_DWORD *)(v1 + 4) >= *(_DWORD *)(v1 + 8);
}
