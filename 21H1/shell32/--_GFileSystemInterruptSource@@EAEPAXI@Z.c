/*
 * XREFs of ??_GFileSystemInterruptSource@@EAEPAXI@Z @ 0x699467E0
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@Details@WRL@Microsoft@@UAGKXZ @ 0x6993A980 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySour.c)
 * Callees:
 *     ??1FileSystemInterruptSource@@EAE@XZ @ 0x69946807 (--1FileSystemInterruptSource@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

FileSystemInterruptSource *__thiscall FileSystemInterruptSource::`scalar deleting destructor'(
        FileSystemInterruptSource *this,
        char a2)
{
  FileSystemInterruptSource::~FileSystemInterruptSource(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x8B4);
  return this;
}
