/*
 * XREFs of ??_GCUpdateFilesResult@@UAEPAXI@Z @ 0x1032AE80
 * Callers:
 *     ??_ECUpdateFilesResult@@W7AEPAXI@Z @ 0x1015FD90 (--_ECUpdateFilesResult@@W7AEPAXI@Z.c)
 * Callees:
 *     ??1CUpdateFilesResult@@UAE@XZ @ 0x1032A614 (--1CUpdateFilesResult@@UAE@XZ.c)
 */

CUpdateFilesResult *__thiscall CUpdateFilesResult::`scalar deleting destructor'(CUpdateFilesResult *this, char a2)
{
  CUpdateFilesResult::~CUpdateFilesResult(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
