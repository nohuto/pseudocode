/*
 * XREFs of ??_EDialogManager@@UAEPAXI@Z @ 0x1022FF89
 * Callers:
 *     ??_EDialogManager@@WBE@AEPAXI@Z @ 0x1015A520 (--_EDialogManager@@WBE@AEPAXI@Z.c)
 * Callees:
 *     ??1DialogManager@@UAE@XZ @ 0x1022FE96 (--1DialogManager@@UAE@XZ.c)
 */

DialogManager *__thiscall DialogManager::`vector deleting destructor'(DialogManager *this, char a2)
{
  DialogManager::~DialogManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
