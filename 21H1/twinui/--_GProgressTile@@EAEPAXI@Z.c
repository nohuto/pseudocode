/*
 * XREFs of ??_GProgressTile@@EAEPAXI@Z @ 0x1037AE20
 * Callers:
 *     <none>
 * Callees:
 *     ??1ProgressTile@@EAE@XZ @ 0x1037ADCA (--1ProgressTile@@EAE@XZ.c)
 */

LPVOID *__thiscall ProgressTile::`scalar deleting destructor'(LPVOID *this, char a2)
{
  ProgressTile::~ProgressTile(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
