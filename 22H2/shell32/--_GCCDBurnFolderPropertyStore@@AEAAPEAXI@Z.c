/*
 * XREFs of ??_GCCDBurnFolderPropertyStore@@AEAAPEAXI@Z @ 0x18037B6BC
 * Callers:
 *     ?Release@CCDBurnFolderPropertyStore@@UEAAKXZ @ 0x18037C740 (-Release@CCDBurnFolderPropertyStore@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z @ 0x18037B210 (--$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z.c)
 */

CCDBurnFolderPropertyStore *__fastcall CCDBurnFolderPropertyStore::`scalar deleting destructor'(
        CCDBurnFolderPropertyStore *this)
{
  *(_QWORD *)this = &CCDBurnFolderPropertyStore::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 1) = &CCDBurnFolderPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
  SafeRelease<CCDBurnFolder>((CMergedFolder **)this + 3);
  CoTaskMemFree(*((LPVOID *)this + 4));
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
