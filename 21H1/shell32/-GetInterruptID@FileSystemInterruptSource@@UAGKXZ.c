/*
 * XREFs of ?GetInterruptID@FileSystemInterruptSource@@UAGKXZ @ 0x69970B10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall FileSystemInterruptSource::GetInterruptID(FileSystemInterruptSource *this)
{
  return *((_DWORD *)this + 20);
}
