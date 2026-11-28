/*
 * XREFs of ??0CMultipleValues@@QAE@XZ @ 0x10307FB3
 * Callers:
 *     ?CMultipleValues_CreateInstance@@YGJPBUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x10309096 (-CMultipleValues_CreateInstance@@YGJPBUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     _DllAddRef@0 @ 0x1011801C (_DllAddRef@0.c)
 */

CMultipleValues *__thiscall CMultipleValues::CMultipleValues(CMultipleValues *this)
{
  *(_DWORD *)this = &CMultipleValues::`vftable';
  *((_DWORD *)this + 1) = 1;
  qmemcpy((char *)this + 8, &PKEY_Null, 0x14u);
  *((_DWORD *)this + 12) = 0;
  *((_BYTE *)this + 52) = 0;
  DllAddRef();
  *((_WORD *)this + 16) = 0;
  return this;
}
