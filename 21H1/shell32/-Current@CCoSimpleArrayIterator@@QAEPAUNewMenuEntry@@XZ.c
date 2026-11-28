/*
 * XREFs of ?Current@CCoSimpleArrayIterator@@QAEPAUNewMenuEntry@@XZ @ 0x69C76F13
 * Callers:
 *     ?Current@NewMenuExtIterator@@QAE_NPAUNEWOBJECTINFO@@PAPAUHKEY__@@@Z @ 0x69C76F2A (-Current@NewMenuExtIterator@@QAE_NPAUNEWOBJECTINFO@@PAPAUHKEY__@@@Z.c)
 *     ?GetCurrentSource@NewMenuExtIterator@@AAE?AW4NewMenuExtSource@@XZ @ 0x69C771F0 (-GetCurrentSource@NewMenuExtIterator@@AAE-AW4NewMenuExtSource@@XZ.c)
 * Callees:
 *     <none>
 */

struct NewMenuEntry *__thiscall CCoSimpleArrayIterator::Current(CCoSimpleArrayIterator *this)
{
  unsigned int v1; // edx
  struct NewMenuEntry *result; // eax
  _DWORD *v3; // ecx

  v1 = *((_DWORD *)this + 1);
  result = 0;
  if ( v1 < *((_DWORD *)this + 2) )
  {
    v3 = *(_DWORD **)this;
    if ( v1 < v3[1] )
      return *(struct NewMenuEntry **)(*v3 + 4 * v1);
  }
  return result;
}
