/*
 * XREFs of ??0CDelegateAccessibleImpl@@QEAA@XZ @ 0x1800D73A8
 * Callers:
 *     ??0CAutoComplete@@QEAA@XZ @ 0x1800F58D4 (--0CAutoComplete@@QEAA@XZ.c)
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ @ 0x1801D79F0 (--0IPropertyStore@@QEAA@XZ.c)
 */

CDelegateAccessibleImpl *__fastcall CDelegateAccessibleImpl::CDelegateAccessibleImpl(CDelegateAccessibleImpl *this)
{
  IPropertyStore::IPropertyStore((IPropertyStore *)this);
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CDelegateAccessibleImpl::`vftable';
  return this;
}
