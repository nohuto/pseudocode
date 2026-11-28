/*
 * XREFs of ??_GCPlayToReceiverManager@@MAEPAXI@Z @ 0x1033DD80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPlayToReceiverManager@@MAE@XZ @ 0x1033DD1A (--1CPlayToReceiverManager@@MAE@XZ.c)
 */

CPlayToReceiverManager *__thiscall CPlayToReceiverManager::`scalar deleting destructor'(
        CPlayToReceiverManager *this,
        char a2)
{
  CPlayToReceiverManager::~CPlayToReceiverManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
