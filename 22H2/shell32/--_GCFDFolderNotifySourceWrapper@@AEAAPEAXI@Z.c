/*
 * XREFs of ??_GCFDFolderNotifySourceWrapper@@AEAAPEAXI@Z @ 0x1803B0B48
 * Callers:
 *     ?Release@CFDFolderNotifySourceWrapper@@UEAAKXZ @ 0x1803B5270 (-Release@CFDFolderNotifySourceWrapper@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CFDFolderNotifySource@@QEAAKXZ @ 0x1803B51E8 (-Release@CFDFolderNotifySource@@QEAAKXZ.c)
 */

CFDFolderNotifySourceWrapper *__fastcall CFDFolderNotifySourceWrapper::`scalar deleting destructor'(
        CFDFolderNotifySourceWrapper *this)
{
  CFDFolderNotifySource *v2; // rcx

  *(_QWORD *)this = &CFDFolderNotifySourceWrapper::`vftable'{for `IChangeNotifySource'};
  *((_QWORD *)this + 1) = &CFDFolderNotifySourceWrapper::`vftable'{for `IPersistIDList'};
  v2 = (CFDFolderNotifySource *)*((_QWORD *)this + 4);
  if ( v2 )
    CFDFolderNotifySource::Release(v2);
  CoTaskMemFree(*((LPVOID *)this + 3));
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
