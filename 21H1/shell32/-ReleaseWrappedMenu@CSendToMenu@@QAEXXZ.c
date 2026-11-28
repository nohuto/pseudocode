/*
 * XREFs of ?ReleaseWrappedMenu@CSendToMenu@@QAEXXZ @ 0x69C6CEE6
 * Callers:
 *     _SHELL32_SendToMenu_InvokeTargetedCommand@16 @ 0x69C6DE40 (_SHELL32_SendToMenu_InvokeTargetedCommand@16.c)
 *     _SHELL32_SendToMenu_VerifyTargetedCommand@16 @ 0x69C6DE80 (_SHELL32_SendToMenu_VerifyTargetedCommand@16.c)
 * Callees:
 *     ?Release@CSendToMenu@@UAGKXZ @ 0x69C6CEC0 (-Release@CSendToMenu@@UAGKXZ.c)
 */

void __thiscall CSendToMenu::ReleaseWrappedMenu(CSendToMenu *this)
{
  if ( *((_DWORD *)this + 12) )
  {
    DestroyMenu(*((HMENU *)this + 12));
    *((_DWORD *)this + 12) = 0;
  }
  IUnknown_Set((IUnknown **)this + 1, 0);
  CSendToMenu::Release(this);
}
