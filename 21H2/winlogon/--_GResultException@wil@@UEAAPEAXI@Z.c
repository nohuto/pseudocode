/*
 * XREFs of ??_GResultException@wil@@UEAAPEAXI@Z @ 0x14009A050
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x140038808 (--3@YAXPEAX@Z.c)
 *     ??1ResultException@wil@@UEAA@XZ @ 0x14009A00C (--1ResultException@wil@@UEAA@XZ.c)
 */

LPVOID *__fastcall wil::ResultException::`scalar deleting destructor'(LPVOID *this, char a2)
{
  wil::ResultException::~ResultException(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
