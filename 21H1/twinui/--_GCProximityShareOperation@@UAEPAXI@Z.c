/*
 * XREFs of ??_GCProximityShareOperation@@UAEPAXI@Z @ 0x10405450
 * Callers:
 *     ??_ECProximityShareOperation@@W7AEPAXI@Z @ 0x10162FC0 (--_ECProximityShareOperation@@W7AEPAXI@Z.c)
 * Callees:
 *     ??1CProximityShareOperation@@UAE@XZ @ 0x104053BD (--1CProximityShareOperation@@UAE@XZ.c)
 */

CProximityShareOperation *__thiscall CProximityShareOperation::`scalar deleting destructor'(
        CProximityShareOperation *this,
        char a2)
{
  CProximityShareOperation::~CProximityShareOperation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
