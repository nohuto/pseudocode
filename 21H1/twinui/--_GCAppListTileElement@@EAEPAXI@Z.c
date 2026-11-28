/*
 * XREFs of ??_GCAppListTileElement@@EAEPAXI@Z @ 0x102B4980
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppListTileElement@@EAE@XZ @ 0x102B4843 (--1CAppListTileElement@@EAE@XZ.c)
 */

CAppListTileElement *__thiscall CAppListTileElement::`scalar deleting destructor'(CAppListTileElement *this, char a2)
{
  CAppListTileElement::~CAppListTileElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
