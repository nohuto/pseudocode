/*
 * XREFs of ??_GCCommandWidget@@MAEPAXI@Z @ 0x10367180
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCommandWidget@@MAE@XZ @ 0x1036714C (--1CCommandWidget@@MAE@XZ.c)
 */

CCommandWidget *__thiscall CCommandWidget::`scalar deleting destructor'(CCommandWidget *this, char a2)
{
  CCommandWidget::~CCommandWidget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
