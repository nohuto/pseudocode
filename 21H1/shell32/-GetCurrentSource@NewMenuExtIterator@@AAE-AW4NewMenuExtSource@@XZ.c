/*
 * XREFs of ?GetCurrentSource@NewMenuExtIterator@@AAE?AW4NewMenuExtSource@@XZ @ 0x69C771F0
 * Callers:
 *     ?Current@NewMenuExtIterator@@QAE_NPAUNEWOBJECTINFO@@PAPAUHKEY__@@@Z @ 0x69C76F2A (-Current@NewMenuExtIterator@@QAE_NPAUNEWOBJECTINFO@@PAPAUHKEY__@@@Z.c)
 *     ?_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z @ 0x69C7B6FE (-_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     ?Current@CCoSimpleArrayIterator@@QAEPAUNewMenuEntry@@XZ @ 0x69C76F13 (-Current@CCoSimpleArrayIterator@@QAEPAUNewMenuEntry@@XZ.c)
 *     ?IsCentDone@NewMenuExtIterator@@AAE_NXZ @ 0x69C77F46 (-IsCentDone@NewMenuExtIterator@@AAE_NXZ.c)
 *     ?IsDone@NewMenuExtIterator@@QAE_NXZ @ 0x69C77F5A (-IsDone@NewMenuExtIterator@@QAE_NXZ.c)
 *     ?IsRegDone@NewMenuExtIterator@@AAE_NXZ @ 0x69C77F76 (-IsRegDone@NewMenuExtIterator@@AAE_NXZ.c)
 */

int __thiscall NewMenuExtIterator::GetCurrentSource(LPCWCH **this)
{
  LPCWCH *v3; // eax
  int v4; // eax

  if ( NewMenuExtIterator::IsDone((NewMenuExtIterator *)this) )
    return 0;
  if ( NewMenuExtIterator::IsRegDone((NewMenuExtIterator *)this)
    || !NewMenuExtIterator::IsCentDone((NewMenuExtIterator *)this) )
  {
    if ( NewMenuExtIterator::IsRegDone((NewMenuExtIterator *)this)
      && !NewMenuExtIterator::IsCentDone((NewMenuExtIterator *)this) )
    {
      return 2;
    }
    v3 = (LPCWCH *)CCoSimpleArrayIterator::Current((CCoSimpleArrayIterator *)*this);
    v4 = CompareStringOrdinal(*this[1], -1, *v3, -1, 1) - 1;
    if ( v4 )
    {
      if ( v4 != 2 )
        return 3;
      return 2;
    }
  }
  return 1;
}
