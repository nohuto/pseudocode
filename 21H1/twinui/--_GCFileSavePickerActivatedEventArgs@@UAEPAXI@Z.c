/*
 * XREFs of ??_GCFileSavePickerActivatedEventArgs@@UAEPAXI@Z @ 0x10308D40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFileSavePickerActivatedEventArgs@@UAE@XZ @ 0x1030872E (--1CFileSavePickerActivatedEventArgs@@UAE@XZ.c)
 */

CFileSavePickerActivatedEventArgs *__thiscall CFileSavePickerActivatedEventArgs::`scalar deleting destructor'(
        CFileSavePickerActivatedEventArgs *this,
        char a2)
{
  CFileSavePickerActivatedEventArgs::~CFileSavePickerActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
