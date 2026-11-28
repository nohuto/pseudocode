/*
 * XREFs of ?Destroy@CSettingItemActionWidget@@UAEXXZ @ 0x10401EA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActionWidget@@MAE@XZ @ 0x10401FD3 (--1CActionWidget@@MAE@XZ.c)
 */

void __thiscall CSettingItemActionWidget::Destroy(CSettingItemActionWidget *this)
{
  if ( this )
  {
    *(_DWORD *)this = &CSettingItemActionWidget::`vftable';
    CActionWidget::~CActionWidget(this);
    operator delete(this);
  }
}
