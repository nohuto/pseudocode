/*
 * XREFs of ??_GCAccountItemWidget@@MAEPAXI@Z @ 0x10366B70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAccountWidget@@MAE@XZ @ 0x10365D9C (--1CAccountWidget@@MAE@XZ.c)
 */

CAccountItemWidget *__thiscall CAccountItemWidget::`scalar deleting destructor'(CAccountItemWidget *this, char a2)
{
  *(_DWORD *)this = &CAccountItemWidget::`vftable';
  CAccountWidget::~CAccountWidget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
