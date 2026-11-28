/*
 * XREFs of ??_GCImmersiveHotkeyNotification@@UAEPAXI@Z @ 0x1027AD0E
 * Callers:
 *     ??_ECImmersiveHotkeyNotification@@WBE@AEPAXI@Z @ 0x1015C880 (--_ECImmersiveHotkeyNotification@@WBE@AEPAXI@Z.c)
 * Callees:
 *     ??1CImmersiveHotkeyNotification@@UAE@XZ @ 0x1027ABAF (--1CImmersiveHotkeyNotification@@UAE@XZ.c)
 */

CImmersiveHotkeyNotification *__thiscall CImmersiveHotkeyNotification::`scalar deleting destructor'(
        CImmersiveHotkeyNotification *this,
        char a2)
{
  CImmersiveHotkeyNotification::~CImmersiveHotkeyNotification(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
