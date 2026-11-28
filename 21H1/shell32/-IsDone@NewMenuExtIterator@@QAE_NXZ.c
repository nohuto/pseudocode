/*
 * XREFs of ?IsDone@NewMenuExtIterator@@QAE_NXZ @ 0x69C77F5A
 * Callers:
 *     ?Current@NewMenuExtIterator@@QAE_NPAUNEWOBJECTINFO@@PAPAUHKEY__@@@Z @ 0x69C76F2A (-Current@NewMenuExtIterator@@QAE_NPAUNEWOBJECTINFO@@PAPAUHKEY__@@@Z.c)
 *     ?GetCurrentSource@NewMenuExtIterator@@AAE?AW4NewMenuExtSource@@XZ @ 0x69C771F0 (-GetCurrentSource@NewMenuExtIterator@@AAE-AW4NewMenuExtSource@@XZ.c)
 *     ?_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z @ 0x69C7B6FE (-_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     ?IsCentDone@NewMenuExtIterator@@AAE_NXZ @ 0x69C77F46 (-IsCentDone@NewMenuExtIterator@@AAE_NXZ.c)
 *     ?IsRegDone@NewMenuExtIterator@@AAE_NXZ @ 0x69C77F76 (-IsRegDone@NewMenuExtIterator@@AAE_NXZ.c)
 */

bool __thiscall NewMenuExtIterator::IsDone(NewMenuExtIterator *this)
{
  NewMenuExtIterator *v1; // edx

  return NewMenuExtIterator::IsCentDone(this) && NewMenuExtIterator::IsRegDone(v1);
}
