/*
 * XREFs of ??_G_Locimp@locale@std@@MAEPAXI@Z @ 0x10127100
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAX@Z_0 @ 0x1012674E (--3@YAXPAX@Z_0.c)
 *     ??1_Locimp@locale@std@@MAE@XZ @ 0x1012707A (--1_Locimp@locale@std@@MAE@XZ.c)
 */

void **__thiscall std::locale::_Locimp::`scalar deleting destructor'(void **this, char a2)
{
  std::locale::_Locimp::~_Locimp(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
