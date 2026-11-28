/*
 * XREFs of ??_GCInputMethodsData@@UEAAPEAXI@Z @ 0x1800EFC70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputMethodsData@@UEAA@XZ @ 0x1800EFB34 (--1CInputMethodsData@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CInputMethodsData *__fastcall CInputMethodsData::`scalar deleting destructor'(CInputMethodsData *this, char a2)
{
  CInputMethodsData::~CInputMethodsData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
