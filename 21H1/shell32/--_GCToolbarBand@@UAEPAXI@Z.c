/*
 * XREFs of ??_GCToolbarBand@@UAEPAXI@Z @ 0x69CCDE80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CToolBand@@MAE@XZ @ 0x698D10F5 (--1CToolBand@@MAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CToolbarBand *__thiscall CToolbarBand::`scalar deleting destructor'(CToolbarBand *this, char a2)
{
  CToolBand::~CToolBand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
