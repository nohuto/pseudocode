/*
 * XREFs of ??_GFileSystemInterruptSource@@EEAAPEAXI@Z @ 0x1800AEE90
 * Callers:
 *     <none>
 * Callees:
 *     ??1FileSystemInterruptSource@@EEAA@XZ @ 0x1800AEECC (--1FileSystemInterruptSource@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

FileSystemInterruptSource *__fastcall FileSystemInterruptSource::`scalar deleting destructor'(
        FileSystemInterruptSource *this,
        char a2)
{
  FileSystemInterruptSource::~FileSystemInterruptSource(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x938);
  return this;
}
