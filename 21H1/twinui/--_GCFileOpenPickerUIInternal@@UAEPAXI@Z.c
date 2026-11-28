/*
 * XREFs of ??_GCFileOpenPickerUIInternal@@UAEPAXI@Z @ 0x10308C90
 * Callers:
 *     ??_ECFileOpenPickerUIInternal@@WCE@AEPAXI@Z @ 0x1015EB40 (--_ECFileOpenPickerUIInternal@@WCE@AEPAXI@Z.c)
 * Callees:
 *     ??1CFileOpenPickerUIInternal@@UAE@XZ @ 0x10308697 (--1CFileOpenPickerUIInternal@@UAE@XZ.c)
 */

CFileOpenPickerUIInternal *__thiscall CFileOpenPickerUIInternal::`scalar deleting destructor'(
        CFileOpenPickerUIInternal *this,
        char a2)
{
  CFileOpenPickerUIInternal::~CFileOpenPickerUIInternal(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
