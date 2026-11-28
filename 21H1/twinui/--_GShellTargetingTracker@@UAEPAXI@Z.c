/*
 * XREFs of ??_GShellTargetingTracker@@UAEPAXI@Z @ 0x10380EEB
 * Callers:
 *     ??_EShellTargetingTracker@@WBE@AEPAXI@Z @ 0x10161800 (--_EShellTargetingTracker@@WBE@AEPAXI@Z.c)
 * Callees:
 *     ??1ShellTargetingTracker@@UAE@XZ @ 0x10380E13 (--1ShellTargetingTracker@@UAE@XZ.c)
 */

ShellTargetingTracker *__thiscall ShellTargetingTracker::`scalar deleting destructor'(
        ShellTargetingTracker *this,
        char a2)
{
  ShellTargetingTracker::~ShellTargetingTracker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
