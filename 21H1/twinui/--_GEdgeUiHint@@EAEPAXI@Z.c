/*
 * XREFs of ??_GEdgeUiHint@@EAEPAXI@Z @ 0x10238880
 * Callers:
 *     <none>
 * Callees:
 *     ??1EdgeUiHint@@EAE@XZ @ 0x10238814 (--1EdgeUiHint@@EAE@XZ.c)
 */

EdgeUiHint *__thiscall EdgeUiHint::`scalar deleting destructor'(EdgeUiHint *this, char a2)
{
  EdgeUiHint::~EdgeUiHint(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
