/*
 * XREFs of ??_GAsimovUploadQueue@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801619E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801613D8 (--1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::AsimovUploadQueue *__fastcall Microsoft::Diagnostics::AsimovUploadQueue::`scalar deleting destructor'(
        Microsoft::Diagnostics::AsimovUploadQueue *this,
        char a2)
{
  Microsoft::Diagnostics::AsimovUploadQueue::~AsimovUploadQueue(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x330);
  return this;
}
