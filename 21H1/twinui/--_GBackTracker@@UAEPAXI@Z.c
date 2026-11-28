/*
 * XREFs of ??_GBackTracker@@UAEPAXI@Z @ 0x103813D7
 * Callers:
 *     ??_EBackTracker@@WM@AEPAXI@Z @ 0x10161890 (--_EBackTracker@@WM@AEPAXI@Z.c)
 * Callees:
 *     ??1BackTracker@@UAE@XZ @ 0x10381162 (--1BackTracker@@UAE@XZ.c)
 */

BackTracker *__thiscall BackTracker::`scalar deleting destructor'(BackTracker *this, char a2)
{
  BackTracker::~BackTracker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
