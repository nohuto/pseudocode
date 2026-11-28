/*
 * XREFs of ??_ECFilePicker@@UAEPAXI@Z @ 0x1032AE00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFilePicker@@UAE@XZ @ 0x1032A4FD (--1CFilePicker@@UAE@XZ.c)
 */

LPVOID *__thiscall CFilePicker::`vector deleting destructor'(LPVOID *this, char a2)
{
  CFilePicker::~CFilePicker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
