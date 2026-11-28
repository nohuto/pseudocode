/*
 * XREFs of ??_GCFileOpenPickerActivatedEventArgs@@UAEPAXI@Z @ 0x10308C00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFileOpenPickerActivatedEventArgs@@UAE@XZ @ 0x103085B9 (--1CFileOpenPickerActivatedEventArgs@@UAE@XZ.c)
 */

CFileOpenPickerActivatedEventArgs *__thiscall CFileOpenPickerActivatedEventArgs::`scalar deleting destructor'(
        CFileOpenPickerActivatedEventArgs *this,
        char a2)
{
  CFileOpenPickerActivatedEventArgs::~CFileOpenPickerActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
