/*
 * XREFs of ??0IEnumGeneric@@QEAA@XZ @ 0x18053C81C
 * Callers:
 *     ??0CStandardEnum@@QEAA@AEBU_GUID@@HHHPEAXP6AX1PEBXK@Z@Z @ 0x18053C764 (--0CStandardEnum@@QEAA@AEBU_GUID@@HHHPEAXP6AX1PEBXK@Z@Z.c)
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ @ 0x1801D79F0 (--0IPropertyStore@@QEAA@XZ.c)
 */

IEnumGeneric *__fastcall IEnumGeneric::IEnumGeneric(IEnumGeneric *this)
{
  IPropertyStore::IPropertyStore((IPropertyStore *)this);
  *(_QWORD *)this = &Windows::Foundation::Collections::IIterable<HSTRING__ *>::`vftable';
  return this;
}
