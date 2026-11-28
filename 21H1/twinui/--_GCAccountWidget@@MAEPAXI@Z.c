/*
 * XREFs of ??_GCAccountWidget@@MAEPAXI@Z @ 0x10365E20
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAccountWidget@@MAE@XZ @ 0x10365D9C (--1CAccountWidget@@MAE@XZ.c)
 */

CAccountWidget *__thiscall CAccountWidget::`scalar deleting destructor'(CAccountWidget *this, char a2)
{
  CAccountWidget::~CAccountWidget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
