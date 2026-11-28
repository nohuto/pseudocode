/*
 * XREFs of ??_GCLayoutManager@@EAEPAXI@Z @ 0x102C2230
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLayoutManager@@EAE@XZ @ 0x102C20E7 (--1CLayoutManager@@EAE@XZ.c)
 */

CLayoutManager *__thiscall CLayoutManager::`scalar deleting destructor'(CLayoutManager *this, char a2)
{
  CLayoutManager::~CLayoutManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
