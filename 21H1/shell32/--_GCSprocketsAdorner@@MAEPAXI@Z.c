/*
 * XREFs of ??_GCSprocketsAdorner@@MAEPAXI@Z @ 0x69C1FA20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CSprocketsAdorner@@MAE@XZ @ 0x69C1F86F (--1CSprocketsAdorner@@MAE@XZ.c)
 */

CSprocketsAdorner *__thiscall CSprocketsAdorner::`scalar deleting destructor'(CSprocketsAdorner *this, char a2)
{
  CSprocketsAdorner::~CSprocketsAdorner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
