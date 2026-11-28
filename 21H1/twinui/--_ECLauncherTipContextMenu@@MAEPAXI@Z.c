/*
 * XREFs of ??_ECLauncherTipContextMenu@@MAEPAXI@Z @ 0x102B96C1
 * Callers:
 *     ??_ECLauncherTipContextMenu@@OM@AEPAXI@Z @ 0x1015D3C0 (--_ECLauncherTipContextMenu@@OM@AEPAXI@Z.c)
 * Callees:
 *     ??1CLauncherTipContextMenu@@MAE@XZ @ 0x102B923C (--1CLauncherTipContextMenu@@MAE@XZ.c)
 */

CLauncherTipContextMenu *__thiscall CLauncherTipContextMenu::`vector deleting destructor'(
        CLauncherTipContextMenu *this,
        char a2)
{
  CLauncherTipContextMenu::~CLauncherTipContextMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
