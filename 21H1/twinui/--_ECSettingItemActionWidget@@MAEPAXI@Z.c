/*
 * XREFs of ??_ECSettingItemActionWidget@@MAEPAXI@Z @ 0x10401DE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActionWidget@@MAE@XZ @ 0x10401FD3 (--1CActionWidget@@MAE@XZ.c)
 */

CSettingItemActionWidget *__thiscall CSettingItemActionWidget::`vector deleting destructor'(
        CSettingItemActionWidget *this,
        char a2)
{
  *(_DWORD *)this = &CSettingItemActionWidget::`vftable';
  CActionWidget::~CActionWidget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
