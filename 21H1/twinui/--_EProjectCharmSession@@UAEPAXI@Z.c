/*
 * XREFs of ??_EProjectCharmSession@@UAEPAXI@Z @ 0x1036E7D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ProjectCharmSession@@UAE@XZ @ 0x1036E5D9 (--1ProjectCharmSession@@UAE@XZ.c)
 */

ProjectCharmSession *__thiscall ProjectCharmSession::`vector deleting destructor'(ProjectCharmSession *this, char a2)
{
  ProjectCharmSession::~ProjectCharmSession(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
