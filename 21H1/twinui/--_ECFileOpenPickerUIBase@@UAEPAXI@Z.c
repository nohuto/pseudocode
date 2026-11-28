/*
 * XREFs of ??_ECFileOpenPickerUIBase@@UAEPAXI@Z @ 0x10308C6A
 * Callers:
 *     ??_ECFileOpenPickerUIBase@@WM@AEPAXI@Z @ 0x1015EB30 (--_ECFileOpenPickerUIBase@@WM@AEPAXI@Z.c)
 * Callees:
 *     ??1CFileOpenPickerUIBase@@UAE@XZ @ 0x10308602 (--1CFileOpenPickerUIBase@@UAE@XZ.c)
 */

CFileOpenPickerUIBase *__thiscall CFileOpenPickerUIBase::`vector deleting destructor'(
        CFileOpenPickerUIBase *this,
        char a2)
{
  CFileOpenPickerUIBase::~CFileOpenPickerUIBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
