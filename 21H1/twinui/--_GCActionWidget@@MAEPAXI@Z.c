/*
 * XREFs of ??_GCActionWidget@@MAEPAXI@Z @ 0x10402010
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActionWidget@@MAE@XZ @ 0x10401FD3 (--1CActionWidget@@MAE@XZ.c)
 */

CActionWidget *__thiscall CActionWidget::`scalar deleting destructor'(CActionWidget *this, char a2)
{
  CActionWidget::~CActionWidget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
