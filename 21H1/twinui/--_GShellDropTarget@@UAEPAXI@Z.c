/*
 * XREFs of ??_GShellDropTarget@@UAEPAXI@Z @ 0x1023038B
 * Callers:
 *     ??_EShellDropTarget@@WBE@AEPAXI@Z @ 0x1015A5D0 (--_EShellDropTarget@@WBE@AEPAXI@Z.c)
 * Callees:
 *     ??1ShellDropTarget@@UAE@XZ @ 0x102302BD (--1ShellDropTarget@@UAE@XZ.c)
 */

ShellDropTarget *__thiscall ShellDropTarget::`scalar deleting destructor'(ShellDropTarget *this, char a2)
{
  ShellDropTarget::~ShellDropTarget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
