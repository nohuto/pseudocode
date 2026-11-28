/*
 * XREFs of ??_GResultException@wil@@UEAAPEAXI@Z @ 0x18012A530
 * Callers:
 *     <none>
 * Callees:
 *     ??1ResultException@wil@@UEAA@XZ @ 0x18012A3E4 (--1ResultException@wil@@UEAA@XZ.c)
 */

LPVOID *__fastcall wil::ResultException::`scalar deleting destructor'(LPVOID *this, char a2)
{
  wil::ResultException::~ResultException(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
