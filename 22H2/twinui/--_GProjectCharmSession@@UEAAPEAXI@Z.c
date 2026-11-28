/*
 * XREFs of ??_GProjectCharmSession@@UEAAPEAXI@Z @ 0x18037D1B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ProjectCharmSession@@UEAA@XZ @ 0x18037CEF0 (--1ProjectCharmSession@@UEAA@XZ.c)
 */

ProjectCharmSession *__fastcall ProjectCharmSession::`scalar deleting destructor'(ProjectCharmSession *this, char a2)
{
  ProjectCharmSession::~ProjectCharmSession(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
