/*
 * XREFs of ??_GCCommandItemWidget@@MAEPAXI@Z @ 0x10366F90
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCommandWidget@@MAE@XZ @ 0x1036714C (--1CCommandWidget@@MAE@XZ.c)
 */

CCommandItemWidget *__thiscall CCommandItemWidget::`scalar deleting destructor'(CCommandItemWidget *this, char a2)
{
  *(_DWORD *)this = &CCommandItemWidget::`vftable';
  CCommandWidget::~CCommandWidget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
